#pragma once
#include "rclcpp/rclcpp.hpp"
#include "my_interfaces_pkg/msg/grid_map.hpp"
#include "my_interfaces_pkg/msg/start_goal.hpp"
#include "my_interfaces_pkg/msg/path.hpp"
#include <vector>
#include <chrono>
#include <queue>
#include <stack>
#include <climits>
using namespace std::chrono_literals;

struct ANode
{
    int x, y;
    int g, h;
    int f() const {return g + h;}
    bool operator>(const ANode& other) const {return f() > other.f();}
};

struct DNode
{
    int x, y;
    int g;
    bool operator>(const DNode& other) const {return g > other.g;}
};

enum SearchMethod
{
    BFS = 0,
    DFS = 1,
    A_STAR = 2,
    DIJKSTRA = 3
};

struct Point
{
    int x, y;
};

class PathSearch : public rclcpp::Node
{
public:
    PathSearch();

private:
    rclcpp::Subscription<my_interfaces_pkg::msg::GridMap>::SharedPtr sub_gird_map_;
    rclcpp::Subscription<my_interfaces_pkg::msg::StartGoal>::SharedPtr sub_start_goal_;
    rclcpp::Publisher<my_interfaces_pkg::msg::Path>::SharedPtr pub_path_;
    rclcpp::TimerBase::SharedPtr timer_;

    int width{-1};
    int height{-1};
    Point start_{-1, -1};
    Point goal_{-1, -1};
    std::vector<std::vector<int>> map_;

    int path_length_{-1};
    std::vector<Point> path_;

    void pub_path();
    void grid_map_callback(const my_interfaces_pkg::msg::GridMap::SharedPtr msg);
    void start_goal_callback(const my_interfaces_pkg::msg::StartGoal::SharedPtr msg);
    void timer_callback();

    bool search_path(SearchMethod method);
    bool bfs();
    bool dfs();
    bool a_star();
    bool dijkstra();

    bool wait_for_data();
    bool wait_for_path();
};