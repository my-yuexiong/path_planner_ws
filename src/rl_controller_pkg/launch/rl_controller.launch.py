from launch import LaunchDescription
from launch_ros.actions import Node

def generate_launch_description():
    return LaunchDescription([
        Node(
            package='rl_controller_pkg',
            executable='rl_controller',
            output='screen'
        )
    ])


