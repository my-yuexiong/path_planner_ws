#include "map_generator_pkg/grid_map.h"
#include <cstdlib>

GridMap::GridMap(int w, int h) : width_(w), height_(h) 
{
    data_.resize(h, std::vector<int>(w, 0));
}

void GridMap::randomObstacles(int percent) 
{
    for (int y = 0; y < height_; y++) 
    {
        for (int x = 0; x < width_; x++) 
        {
            data_[y][x] = (rand() % 100 < percent) ? 1 : 0;
        }
    }
}

bool GridMap::isObstacle(int x, int y) const 
{
    return data_[y][x] == 1;
}

int GridMap::getWidth() const { return width_; }
int GridMap::getHeight() const { return height_; }

void GridMap::setObstacle(int x, int y) 
{
    data_[y][x] = 1;
}

void GridMap::setFree(int x, int y) 
{
    data_[y][x] = 0;
}

void GridMap::setMap(const std::vector<std::vector<int>>& map)
{
    this->width_ = map[0].size();
    this->height_ = map.size();
    this->data_.resize(this->height_, std::vector<int>(this->width_, 0));
    this->data_ = map;
}