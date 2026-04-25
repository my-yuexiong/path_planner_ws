#include "path_follower_pkg/path_follow.h"

PathFollow::PathFollow() : Node("path_follow")
{
    this->cmd_vel_pub_ = this->create_publisher<Twist>("cmd_vel", 10);
    this->odom_sub_ = this->create_subscription<Odometry>(
        "odom", 10, std::bind(&PathFollow::odom_received_callback, this, std::placeholders::_1)
    );
    this->path_sub_ = this->create_subscription<Path>(
        "/path", 10, std::bind(&PathFollow::path_received_callback, this, std::placeholders::_1)
    );
    // this->timer_ = this->create_wall_timer(std::chrono::milliseconds(500), std::bind(&PathFollow::timer_callback, this));
}

void PathFollow::timer_callback()
{
    auto msg = Twist();
    msg.linear.x = 0.2;
    msg.angular.z = 0.8;
    cmd_vel_pub_->publish(msg);
}

void PathFollow::odom_received_callback(const Odometry::SharedPtr msg)
{
    if(!is_path_received) return;
    follow(msg);
}

void PathFollow::path_received_callback(const Path::SharedPtr msg)
{
    if(path_length_ != -1) return;
    this->path_.clear();
    this->path_length_ = msg->length;
    for(int i = 0; i < path_length_; i++)
    {
        int current_x = msg->x[i];
        int current_y = msg->y[i];
        Pose current_pos = {(double)current_x, (double)current_y};
        path_.push_back(current_pos);
    }
    is_path_received = true;
}

bool PathFollow::to_pose(const Odometry::SharedPtr msg, const Pose& goal_pos)
{
    double goal_x = goal_pos.x * convert_k;
    double goal_y = goal_pos.y * convert_k;
    auto message = Twist();

    double current_x = msg->pose.pose.position.x;
    double current_y = msg->pose.pose.position.y;
    auto q = msg->pose.pose.orientation;
    tf2::Quaternion tf_q(q.x, q.y, q.z, q.w);
    double roll, pitch, yaw;
    tf2::Matrix3x3(tf_q).getRPY(roll, pitch, yaw);
    // RCLCPP_INFO(this->get_logger(), "Robot Position:(%0.2f, %0.2f), Robot Yaw: %0.2f", 
    //             current_x, current_y, yaw);

    double dx = goal_x - current_x;
    double dy = goal_y - current_y;

    double distance = std::sqrt(dx * dx + dy * dy);
    double angle = std::atan2(dy, dx) - yaw;

    while (angle > M_PI) angle -= 2*M_PI;
    while (angle < -M_PI) angle += 2*M_PI;

    if(distance < distance_error)
    {
        Twist stop;
        cmd_vel_pub_->publish(stop);
        return true;
    }

    if(fabs(angle) > angle_error)
    {
        message.linear.x = 0.0;
        message.angular.z = k * angle;
    }
    else
    {
        message.linear.x = k * distance;
        message.angular.z = 0.0;
    }

    if(message.linear.x > max_speed) message.linear.x = max_speed;
    cmd_vel_pub_->publish(message);
    return false;
}

void PathFollow::follow(const Odometry::SharedPtr msg)
{
    if(path_.empty()) return;
    static int index = 0;
    if(index >= path_length_)
    {
        Twist stop;
        cmd_vel_pub_->publish(stop);
        // RCLCPP_INFO(this->get_logger(), "Path finished!");
        return;
    }

    bool reached = to_pose(msg, path_[index]);
    if(reached)
    {
        RCLCPP_INFO(this->get_logger(), "Reached point%d:(%0.2f, %0.2f)", 
        index, path_[index].x, path_[index].y);
        index++;
    }
}