#include "path_search_pkg/path_search.h"

int main(int argc, char** argv)
{
    rclcpp::init(argc, argv);
    auto node = std::make_shared<PathSearch>();
    rclcpp::spin(node);
    rclcpp::shutdown();
    return 0;
}