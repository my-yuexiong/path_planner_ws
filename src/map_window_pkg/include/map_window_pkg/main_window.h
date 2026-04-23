#pragma once
#include <QMainWindow>
#include "map_window_pkg/map_widget.h"
#include "map_window_pkg/grid_map.h"
#include "my_interfaces_pkg/msg/grid_map.hpp"
#include "my_interfaces_pkg/msg/path.hpp"
#include "rclcpp/rclcpp.hpp"

class MainWindow : public QMainWindow 
{
    Q_OBJECT
public:
    MainWindow(rclcpp::Node::SharedPtr node, QWidget* parent = nullptr);

private:
    MapWidget* mapWidget_;
    GridMap map_;
    rclcpp::Subscription<my_interfaces_pkg::msg::GridMap>::SharedPtr sub_grid_map_;

    void grid_map_callback(const my_interfaces_pkg::msg::GridMap::SharedPtr msg);
};