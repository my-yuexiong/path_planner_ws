#include "map_generator_pkg/map_generator.h"

MapGenerator::MapGenerator(int w, int h, int p):Node("map_generator"), width(w), height(h), percent(p)
{
    this->map_ = new GridMap(w, h);
    map_->randomObstacles(p);
    
    // std::vector<std::vector<int>> my_map = {
    //     {0, 0, 1, 0, 0},
    //     {0, 0, 1, 0, 0},
    //     {0, 0, 0, 0, 0},
    //     {0, 1, 1, 1, 0},
    //     {0, 0, 0, 0, 0}
    // };
    // this->map_ = new GridMap();
    // map_->setMap(my_map);

    this->width = this->map_->getWidth();
    this->height = this->map_->getHeight();
    this->map_publisher_ = this->create_publisher<my_interfaces_pkg::msg::GridMap>("/map", 10);
    this->timer_ = this->create_wall_timer(500ms, std::bind(&MapGenerator::timer_callback, this));
}

void MapGenerator::pub_map()
{
    my_interfaces_pkg::msg::GridMap msg;
    int w = this->map_->getWidth();
    int h = this->map_->getHeight();
    msg.width = w;
    msg.height = h;
    msg.data.resize(w * h);
    for (int y = 0; y < h; y++) 
    {
        for (int x = 0; x < w; x++) 
        {
            msg.data[y * w + x] = map_->isObstacle(x, y) ? 1 : 0;
        }
    }
    map_publisher_->publish(msg);
    // RCLCPP_INFO(this->get_logger(), "The map has been published!");
}

void MapGenerator::timer_callback()
{
    pub_map();
}