import rclpy
from rclpy.node import Node

from nav_msgs.msg import Odometry
from geometry_msgs.msg import Twist

import numpy as np
import os
import math

from stable_baselines3 import PPO


class RLController(Node):

    def __init__(self):
        super().__init__('rl_controller')

        # 订阅 odom
        self.odom_sub = self.create_subscription(
            Odometry,
            'odom',
            self.odom_callback,
            10
        )

        # 发布 cmd_vel
        self.cmd_pub = self.create_publisher(
            Twist,
            'cmd_vel',
            10
        )

        # 👉 加载模型
        model_path = os.path.join(
            os.path.dirname(__file__),
            'model',
            'ppo_path_follow'
        )

        self.get_logger().info(f'Loading model from {model_path}')
        self.model = PPO.load(model_path)

        # 👉 目标点（你可以后面改成路径点）
        self.goal = np.array([0.5, 0.5])

        # 👉 上一时刻动作（必须！训练里用了）
        self.v_prev = 0.0
        self.w_prev = 0.0

    def odom_callback(self, msg):
        x = msg.pose.pose.position.x
        y = msg.pose.pose.position.y

        yaw = self.get_yaw(msg.pose.pose.orientation)

        # ===== 1️⃣ 全局误差 =====
        dx = self.goal[0] - x
        dy = self.goal[1] - y

        # ===== 2️⃣ 转到机器人坐标系（关键！）=====
        dx_local = math.cos(-yaw) * dx - math.sin(-yaw) * dy
        dy_local = math.sin(-yaw) * dx + math.cos(-yaw) * dy

        # ===== 3️⃣ 角度误差 =====
        yaw_error = math.atan2(dy, dx) - yaw
        yaw_error = math.atan2(math.sin(yaw_error), math.cos(yaw_error))

        # ===== 4️⃣ 构造5维状态（必须和训练一致）=====
        state = np.array([
            dx_local,
            dy_local,
            yaw_error,
            self.v_prev,
            self.w_prev
        ], dtype=np.float32)

        # 👉 reshape（SB3要求）
        state = state.reshape(1, -1)

        # ===== 5️⃣ RL 推理 =====
        action, _ = self.model.predict(state, deterministic=True)

        v = float(action[0][0])
        w = float(action[0][1])

        # ===== 6️⃣ 安全限制（很重要！防止发疯）=====
        v = np.clip(v, 0.0, 0.5)
        w = np.clip(w, -1.0, 1.0)

        # ===== 7️⃣ 发布控制 =====
        cmd = Twist()
        cmd.linear.x = v
        cmd.angular.z = w
        self.cmd_pub.publish(cmd)

        # ===== 8️⃣ 更新历史动作 =====
        self.v_prev = v
        self.w_prev = w

    def get_yaw(self, q):
        siny = 2 * (q.w * q.z + q.x * q.y)
        cosy = 1 - 2 * (q.y * q.y + q.z * q.z)
        return math.atan2(siny, cosy)


def main():
    rclpy.init()
    node = RLController()
    rclpy.spin(node)
    rclpy.shutdown()