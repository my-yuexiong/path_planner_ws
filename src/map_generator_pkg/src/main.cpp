#include "map_generator_pkg/map_generator.h"

int main(int argc, char** argv)
{
    rclcpp::init(argc, argv);
    auto node = std::make_shared<MapGenerator>(50, 50, 20);
    rclcpp::spin(node);
    rclcpp::shutdown();
    return 0;
}