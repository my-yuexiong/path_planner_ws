#pragma once
#include "rclcpp/rclcpp.hpp"
#include "geometry_msgs/msg/twist.hpp"
#include "nav_msgs/msg/odometry.hpp"
#include "my_interfaces_pkg/msg/path.hpp"
#include <tf2_geometry_msgs/tf2_geometry_msgs.hpp>
#include <tf2/LinearMath/Matrix3x3.h>
#include <vector>
#include <chrono>
#include <cmath>
using Twist = geometry_msgs::msg::Twist;
using Odometry = nav_msgs::msg::Odometry;
using Path = my_interfaces_pkg::msg::Path;

struct Pose
{
    double x, y;

    Pose operator+(const Pose& other) const
    {
        return {x + other.x, y + other.y};
    }

    bool operator==(const Pose& other) const
    {
        return x == other.x && y == other.y;
    }

    bool operator<(const Pose& other) const
    {
        if(x < other.x) return true;
        if(x > other.x) return false;
        return y < other.y;
    }
};

class PathFollow : public rclcpp::Node
{
public:
    PathFollow();
    ~PathFollow() {}

private:
    rclcpp::Publisher<Twist>::SharedPtr cmd_vel_pub_;
    rclcpp::Subscription<Odometry>::SharedPtr odom_sub_;
    rclcpp::Subscription<Path>::SharedPtr path_sub_;
    rclcpp::TimerBase::SharedPtr timer_;

    int path_length_{-1};
    std::vector<Pose> path_;
    double convert_k{0.3};
    bool is_path_received{false};

    double distance_error{0.05};
    double angle_error{0.1};
    double k{1.0};
    double max_speed{1.0};
    double max_angular{1.0};

    void timer_callback();
    void odom_received_callback(const Odometry::SharedPtr msg);
    void path_received_callback(const Path::SharedPtr msg);

    bool to_pose(const Odometry::SharedPtr msg, const Pose& goal_pos);
    void follow(const Odometry::SharedPtr msg);
};