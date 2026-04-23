#include "paths_plan_pkg/paths_plan.h"

int main(int argc, char** argv)
{
    rclcpp::init(argc, argv);
    auto node = std::make_shared<PathsPlan>();
    rclcpp::spin(node);
    rclcpp::shutdown();
    return 0;
}