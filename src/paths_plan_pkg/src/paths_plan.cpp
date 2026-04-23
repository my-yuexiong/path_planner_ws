#include "paths_plan_pkg/paths_plan.h"

PathsPlan::PathsPlan():Node("paths_plan")
{
    this->map_sub_ = this->create_subscription<my_interfaces_pkg::msg::GridMap>(
        "/map", 10, std::bind(&PathsPlan::map_callback, this, std::placeholders::_1)
    );
    this->path_serve_ = this->create_service<my_interfaces_pkg::srv::Path>(
        "/plan_path", std::bind(&PathsPlan::handle_request, this, std::placeholders::_1, std::placeholders::_2)
    );
}

void PathsPlan::map_callback(const my_interfaces_pkg::msg::GridMap::SharedPtr msg)
{
    this->width_ = msg->width;
    this->height_ = msg->height;
    this->map_.resize(this->height_, std::vector<int>(this->width_));

    for(int i = 0; i < this->height_; i++)
    {
        for(int j = 0; j < this->width_; j++)
        {
            this->map_[i][j] = msg->data[i * this->width_ + j];
        }
    }
}

void PathsPlan::handle_request(const std::shared_ptr<my_interfaces_pkg::srv::Path::Request> request,
        std::shared_ptr<my_interfaces_pkg::srv::Path::Response> response)
{
    if(width_ < 1 || height_ < 1)
    {
        RCLCPP_INFO(this->get_logger(), "Map not received yet!");
        return;
    }

    int id = request->robot_id;
    Pose start, goal;
    start = {request->start_x, request->start_y};
    goal = {request->goal_x, request->goal_y};
    start_goal_list_[id] = {start, goal};
    RCLCPP_INFO(this->get_logger(), "Robot %d: (%d, %d)-->(%d, %d)", id, start.x, start.y, goal.x, goal.y);

    std::vector<Pose> path = plan(start, goal);
    for(size_t i = 0; i < path.size(); i++)
    {
        response->x.push_back(path[i].x);
        response->y.push_back(path[i].y);
    }
    response->length = path.size();
    paths_[id] = path;
}

int PathsPlan::heuristic(const Pose& a, const Pose& b)
{
    return abs(a.x - b.x) + abs(a.y - b.y);
}

std::vector<Pose> PathsPlan::plan(const Pose& start, const Pose& goal)
{
    std::priority_queue<AStarNode, std::vector<AStarNode>, CompareAStarNode> open_list;
    std::set<std::tuple<int, int, int>> closed_set;
    std::map<std::tuple<int, int, int>, std::tuple<int, int, int>> parent;

    std::map<std::tuple<int, int, int>, int> g_score;
    
    const int MAX_T = width_ * height_ * 4;

    AStarNode start_node(start.x, start.y, 0);
    start_node.g = 0;
    start_node.h = this->heuristic(start, goal);
    start_node.f = start_node.g + start_node.h;

    auto start_state = std::make_tuple(start.x, start.y, 0);
    g_score[start_state] = 0;
    open_list.push(start_node);

    while(!open_list.empty())
    {
        AStarNode current_node = open_list.top();
        open_list.pop();

        auto state = std::make_tuple(current_node.pos.x, current_node.pos.y, current_node.t);
        if(closed_set.count(state)) continue;
        closed_set.insert(state);

        if(current_node.pos == goal)
        {
            std::vector<Pose> path;
            auto s = state;
            while(parent.count(s))
            {
                path.push_back({std::get<0>(s), std::get<1>(s)});
                s = parent[s];
            }
            path.push_back(start);
            std::reverse(path.begin(), path.end());

            for(size_t t = 0; t < path.size(); t++)
            {
                occupied[t].insert(path[t]);
                if(t > 0) edge_occupied[t].insert({path[t-1], path[t]});
            }

            return path;
        }

        for(auto dir : dirs)
        {
            Pose next_pos = current_node.pos + dir;
            int next_t = current_node.t + 1;

            if(next_t > MAX_T) continue;
            if(next_pos.x < 0 || next_pos.x >= width_ ||
               next_pos.y < 0 || next_pos.y >= height_) continue;
            if(map_[next_pos.y][next_pos.x] != 0) continue;
            if(occupied[next_t].count(next_pos)) continue;
            if(edge_occupied[next_t].count({next_pos, current_node.pos})) continue;

            AStarNode next_node(next_pos.x, next_pos.y, next_t);
            next_node.g = current_node.g + 1;
            next_node.h = heuristic(next_pos, goal);
            next_node.f = next_node.g + next_node.h;

            auto next_state = std::make_tuple(next_pos.x, next_pos.y, next_t);
            if(!g_score.count(next_state) || next_node.g < g_score[next_state])
            {
                g_score[next_state] = next_node.g;
                parent[next_state] = state;
                open_list.push(next_node);
            }
        }
    }
    return {};
}