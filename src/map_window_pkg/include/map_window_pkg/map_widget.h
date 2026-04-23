#pragma once
#include <QWidget>
#include <QPoint>
#include <vector>
#include "map_window_pkg/grid_map.h"
#include "rclcpp/rclcpp.hpp"
#include "my_interfaces_pkg/msg/start_goal.hpp"
#include "my_interfaces_pkg/msg/path.hpp"

class MapWidget : public QWidget 
{
    Q_OBJECT
public:
    MapWidget(rclcpp::Node::SharedPtr node, QWidget* parent = nullptr);

    void setMap(GridMap* map);
    void setCellSize(int size) { cellSize_ = size; }
    int getCellSize() { return this->cellSize_; }

protected:
    void paintEvent(QPaintEvent* event) override;
    void mousePressEvent(QMouseEvent* event) override;

signals:
    void startSelected(int x, int y);
    void goalSelected(int x, int y);

private:
    GridMap* map_;
    int cellSize_;
    QPoint start_;
    QPoint goal_;
    bool startSet_, goalSet_;
    std::vector<QPoint> path_;

    rclcpp::Node::SharedPtr node_;
    rclcpp::Publisher<my_interfaces_pkg::msg::StartGoal>::SharedPtr pub_start_goal_;
    rclcpp::Subscription<my_interfaces_pkg::msg::Path>::SharedPtr sub_path_;
    void publish_start_goal();
    void path_callback(const my_interfaces_pkg::msg::Path::SharedPtr msg);
};