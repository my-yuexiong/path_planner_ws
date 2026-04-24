#include "path_follower_pkg/path_follow.h"

PathFollow::PathFollow() : Node("path_follow")
{
    this->cmd_vel_pub_ = this->create_publisher<Twist>("cmd_vel", 10);
    this->odom_sub_ = this->create_subscription<Odometry>(
        "odom", 10, std::bind(&PathFollow::odom_callback, this, std::placeholders::_1)
    );
    this->timer_ = this->create_wall_timer(std::chrono::milliseconds(500), std::bind(&PathFollow::timer_callback, this));
}

void PathFollow::timer_callback()
{
    auto msg = Twist();
    msg.linear.x = 0.2;
    msg.angular.z = 0.8;
    cmd_vel_pub_->publish(msg);
}

void PathFollow::odom_callback(const Odometry::SharedPtr msg)
{
    double x = msg->pose.pose.position.x;
    double y = msg->pose.pose.position.y;
    RCLCPP_INFO(this->get_logger(), "Robot Position:(%0.2f, %0.2f)", x, y);
}