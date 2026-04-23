#pragma once
#include "my_interfaces_pkg/msg/grid_map.hpp"
#include "my_interfaces_pkg/srv/path.hpp"
#include "rclcpp/rclcpp.hpp"
#include "nav_msgs/msg/path.hpp"
#include "geometry_msgs/msg/pose_stamped.hpp"
#include "visualization_msgs/msg/marker.hpp"
#include <vector>
#include <queue>
#include <set>
#include <algorithm>
#include <map>
#include <unordered_map>
#include <tuple>
#include <cmath>

struct Pose
{
    int x, y;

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

struct AStarNode
{
    Pose pos;
    int g, h, f, t;
    AStarNode(int x, int y, int t)
    {
        this->pos = {x, y};
        this->g = 0;
        this->h = 0;
        this->f = g + h;
        this->t = t;
    }
};

struct CompareAStarNode
{
    bool operator()(const AStarNode& a, const AStarNode& b)
    {
        return a.f > b.f;
    }
};

class PathsPlan : public rclcpp::Node
{
public:
    PathsPlan();
    ~PathsPlan() {}

private:
    rclcpp::Subscription<my_interfaces_pkg::msg::GridMap>::SharedPtr map_sub_;
    rclcpp::Service<my_interfaces_pkg::srv::Path>::SharedPtr path_serve_;
    std::unordered_map<int, rclcpp::Publisher<nav_msgs::msg::Path>::SharedPtr> path_pubs_;
    rclcpp::Publisher<visualization_msgs::msg::Marker>::SharedPtr marker_pub_;
    rclcpp::TimerBase::SharedPtr timer_;

    std::unordered_map<int, int> robot_time_;
    std::unordered_map<int, std::pair<Pose, Pose>> start_goal_list_;
    std::unordered_map<int, std::vector<Pose>> paths_;

    int width_{-1};
    int height_{-1};
    std::vector<std::vector<int>> map_;

    std::map<int, std::set<Pose>> occupied;
    std::map<int, std::set<std::pair<Pose, Pose>>> edge_occupied;

    std::vector<Pose> dirs = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}, {0, 0}};

    int heuristic(const Pose& a, const Pose& b);
    void handle_request(const std::shared_ptr<my_interfaces_pkg::srv::Path::Request> request,
        std::shared_ptr<my_interfaces_pkg::srv::Path::Response> response);
    void map_callback(const my_interfaces_pkg::msg::GridMap::SharedPtr msg);
    void timer_callback();
    std::vector<Pose> plan(const Pose& start, const Pose& goal);
};