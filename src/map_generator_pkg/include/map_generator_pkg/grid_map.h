#pragma once
#include <vector>

class GridMap 
{
public:
    GridMap() {};
    GridMap(int w, int h);

    void randomObstacles(int percent);
    void setObstacle(int x, int y);
    void setFree(int x, int y);

    bool isObstacle(int x, int y) const;
    int getWidth() const;
    int getHeight() const;
    void setMap(const std::vector<std::vector<int>>& map);

private:
    int width_, height_;
    std::vector<std::vector<int>> data_; // 0 free, 1 obstacle
};