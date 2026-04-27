import rclpy
from rclpy.node import Node

from nav_msgs.msg import Odometry
from geometry_msgs.msg import Twist
from my_interfaces_pkg.msg import Path   # ⭐ 新增：订阅路径

import numpy as np
import os
import math

from stable_baselines3 import PPO


class RLController(Node):

    def __init__(self):
        super().__init__('rl_controller')

        self.convert_k = 0.3

        # ========= 订阅 =========
        self.odom_sub = self.create_subscription(
            Odometry,
            'odom',
            self.odom_callback,
            10
        )

        # ⭐ 新增：订阅路径
        self.path_sub = self.create_subscription(
            Path,
            '/path',
            self.path_callback,
            10
        )

        # ========= 发布 =========
        self.cmd_pub = self.create_publisher(
            Twist,
            'cmd_vel',
            10
        )

        # ========= 加载模型 =========
        model_path = os.path.join(
            os.path.dirname(__file__),
            'model',
            'ppo_path_follow'
        )

        self.get_logger().info(f'Loading model from {model_path}')
        self.model = PPO.load(model_path)

        # ========= 路径相关 =========
        self.path = []
        self.index = 0
        self.has_path = False

        # ========= RL状态 =========
        self.v_prev = 0.0
        self.w_prev = 0.0

    # ========= 接收路径 =========
    def path_callback(self, msg):
        self.path.clear()

        for i in range(msg.length):
            self.path.append([msg.x[i], msg.y[i]])

        self.index = 0
        self.has_path = True

        self.get_logger().info(f'Received path, length={msg.length}')

    # ========= 主控制 =========
    def odom_callback(self, msg):
        if not self.has_path or len(self.path) == 0:
            return

        # ⭐ 当前目标点
        grid_goal = self.path[self.index]
        goal = [
            grid_goal[0] * self.convert_k,
            grid_goal[1] * self.convert_k
        ]

        x = msg.pose.pose.position.x
        y = msg.pose.pose.position.y
        yaw = self.get_yaw(msg.pose.pose.orientation)

        # ===== 1️⃣ 全局误差 =====
        dx = goal[0] - x
        dy = goal[1] - y

        distance = math.sqrt(dx * dx + dy * dy)

        # ===== ⭐ 到达当前点 → 切换下一个点 =====
        if distance < 0.10:
            self.index += 1

            if self.index >= len(self.path):
                self.get_logger().info("Path finished!")
                self.cmd_pub.publish(Twist())
                return

            return   # 🚨 等下一帧再控制（避免跳变）

        # ===== 2️⃣ 转机器人坐标系 =====
        dx_local = math.cos(-yaw) * dx - math.sin(-yaw) * dy
        dy_local = math.sin(-yaw) * dx + math.cos(-yaw) * dy

        # ===== 3️⃣ 角度误差 =====
        yaw_error = math.atan2(dy, dx) - yaw
        yaw_error = math.atan2(math.sin(yaw_error), math.cos(yaw_error))

        # ===== 4️⃣ 状态（必须和训练一致）=====
        state = np.array([
            dx_local,
            dy_local,
            yaw_error,
            self.v_prev,
            self.w_prev
        ], dtype=np.float32).reshape(1, -1)

        # ===== 5️⃣ RL 推理 =====
        action, _ = self.model.predict(state, deterministic=True)

        v = float(action[0][0])
        w = float(action[0][1])

        # ===== 6️⃣ 安全裁剪 =====
        v = np.clip(v, 0.0, 0.5)
        w = np.clip(w, -1.0, 1.0)

        # ===== ⭐⭐⭐ 平滑控制（关键）⭐⭐⭐
        slow_down = min(1.0, distance / 0.5)
        v *= slow_down

        if distance < 0.25:
            w *= 0.5

        # ===== 7️⃣ 发布 =====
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