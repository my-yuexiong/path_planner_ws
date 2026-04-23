#include "rclcpp/rclcpp.hpp"
#include "my_interfaces_pkg/msg/grid_map.hpp"
#include "map_generator_pkg/grid_map.h"
#include <chrono>
using namespace std::chrono_literals;

class MapGenerator : public rclcpp::Node
{
public:
    MapGenerator(int w, int h, int p);
    void pub_map();

private:
    int width;
    int height;
    int percent;
    GridMap* map_ = nullptr;
    rclcpp::Publisher<my_interfaces_pkg::msg::GridMap>::SharedPtr map_publisher_;
    rclcpp::TimerBase::SharedPtr timer_;
    
    void timer_callback();
};