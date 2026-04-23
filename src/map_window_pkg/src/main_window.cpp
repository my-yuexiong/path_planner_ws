#include "map_window_pkg/main_window.h"
#include <QVBoxLayout>

MainWindow::MainWindow(rclcpp::Node::SharedPtr node, QWidget* parent)
    : QMainWindow(parent), map_(50, 50)
{
    this->sub_grid_map_ = node->create_subscription<my_interfaces_pkg::msg::GridMap>(
        "/map", 10, std::bind(&MainWindow::grid_map_callback, this, std::placeholders::_1));

    mapWidget_ = new MapWidget(node, this);
    mapWidget_->setMap(&map_);
    mapWidget_->setCellSize(30);

    QWidget* central = new QWidget(this);
    QVBoxLayout* layout = new QVBoxLayout();
    layout->addWidget(mapWidget_);
    central->setLayout(layout);
    setCentralWidget(central);

    int cell_seize = mapWidget_->getCellSize();
    resize(map_.getWidth() * cell_seize + cell_seize + 10, map_.getHeight() * cell_seize + cell_seize + 10);
}

void MainWindow::grid_map_callback(const my_interfaces_pkg::msg::GridMap::SharedPtr msg)
{
    int width = msg->width;
    int height = msg->height;
    map_ = GridMap(width, height);
    for(int y = 0; y < height; y++)
    {
        for(int x = 0; x < width; x++)
        {
            int value = msg->data[y * width + x];
            if(value == 1) map_.setObstacle(x, y);
            else map_.setFree(x, y);
        }
    }
    mapWidget_->update();
    int cell_size = mapWidget_->getCellSize();
    resize(width * cell_size + cell_size + 10, height * cell_size + cell_size + 10);
}