#pragma once
#include "rclcpp/rclcpp.hpp"
#include "geometry_msgs/msg/twist.hpp"
#include "nav_msgs/msg/odometry.hpp"
#include <vector>
#include <chrono>
using Twist = geometry_msgs::msg::Twist;
using Odometry = nav_msgs::msg::Odometry;

class PathFollow : public rclcpp::Node
{
public:
    PathFollow();
    ~PathFollow() {}

private:
    rclcpp::Publisher<Twist>::SharedPtr cmd_vel_pub_;
    rclcpp::Subscription<Odometry>::SharedPtr odom_sub_;
    rclcpp::TimerBase::SharedPtr timer_;

    void timer_callback();
    void odom_callback(const Odometry::SharedPtr msg);
};