#include "path_search_pkg/path_search.h"

PathSearch::PathSearch():Node("path_search")
{
    this->sub_gird_map_ = this->create_subscription<my_interfaces_pkg::msg::GridMap>(
        "/map", 10, std::bind(&PathSearch::grid_map_callback, this, std::placeholders::_1)
    );

    this->sub_start_goal_ = this->create_subscription<my_interfaces_pkg::msg::StartGoal>(
        "/start_goal", 10, std::bind(&PathSearch::start_goal_callback, this, std::placeholders::_1)
    );

    this->pub_path_ = this->create_publisher<my_interfaces_pkg::msg::Path>("/path", 10);
    this->timer_ = this->create_wall_timer(500ms, std::bind(&PathSearch::timer_callback, this));
}

void PathSearch::grid_map_callback(const my_interfaces_pkg::msg::GridMap::SharedPtr msg)
{
    this->width = msg->width;
    this->height = msg->height;
    this->map_.resize(this->height, std::vector<int>(this->width));
    for(int i = 0; i < this->height; i++)
    {
        for(int j = 0; j < this->width; j++)
        {
            this->map_[i][j] = msg->data[i * this->width + j];
        }
    }
    // RCLCPP_INFO(this->get_logger(), "Received grid map: width=%d, height=%d", this->width, this->height);
}

void PathSearch::start_goal_callback(const my_interfaces_pkg::msg::StartGoal::SharedPtr msg)
{
    this->start_.x = msg->start_x;
    this->start_.y = msg->start_y;
    this->goal_.x = msg->goal_x;
    this->goal_.y = msg->goal_y;
    // RCLCPP_INFO(this->get_logger(), "Received start and goal: start=(%d, %d), goal=(%d, %d)", 
    //     this->start_.x, this->start_.y, this->goal_.x, this->goal_.y);
    search_path(SearchMethod::A_STAR);
}

bool PathSearch::wait_for_data()
{
    while(this->map_.empty() || this->start_.x == -1 || this->start_.y == -1 || this->goal_.x == -1 || this->goal_.y == -1)
    {
        RCLCPP_INFO(this->get_logger(), "Waiting for map and start/goal data...");
        rclcpp::sleep_for(500ms);
    }
    RCLCPP_INFO(this->get_logger(), "Received grid map: width=%d, height=%d", 
        this->width, this->height);
    RCLCPP_INFO(this->get_logger(), "Received start and goal: start=(%d, %d), goal=(%d, %d)", 
        this->start_.x, this->start_.y, this->goal_.x, this->goal_.y);
    return true;
}

bool PathSearch::wait_for_path()
{
    while(this->path_length_ == -1 || this->path_.empty())
    {
        RCLCPP_INFO(this->get_logger(), "Waiting for path to be found...");
        rclcpp::sleep_for(500ms);
    }
    return true;
}

bool PathSearch::search_path(SearchMethod method)
{
    switch (method)
    {
        case BFS:
            return bfs();
            break;
        case DFS:
            return dfs();
            break;
        case A_STAR:
            return a_star();
            break;
        case DIJKSTRA:
            return dijkstra();
            break;
        default:
            RCLCPP_ERROR(this->get_logger(), "Unknown search method");
            return false;
    }
}

bool PathSearch::bfs()
{
    wait_for_data();
    RCLCPP_INFO(this->get_logger(), "Starting BFS path search...");
    std::vector<int> dx = {0, 0, -1, 1};
    std::vector<int> dy = {1, -1, 0, 0};
    std::vector<std::vector<bool>> vis(this->height, std::vector<bool>(this->width, false));
    std::queue<Point> q;
    q.push(this->start_);
    vis[this->start_.y][this->start_.x] = true;
    while(!q.empty())
    {
        Point cur_pos = q.front();
        q.pop();
        if(cur_pos.x == this->goal_.x && cur_pos.y == this->goal_.y)
        {
            RCLCPP_INFO(this->get_logger(), "Path found!");
            return true;
        } 
        for(int i = 0; i < 4; i++)
        {
            Point new_pos;
            new_pos.x = cur_pos.x + dx[i];
            new_pos.y = cur_pos.y + dy[i];
            if(new_pos.x < 0 || new_pos.x >= this->width || new_pos.y < 0 || new_pos.y >= this->height) continue;
            if(map_[new_pos.y][new_pos.x] == 1) continue;
            if(vis[new_pos.y][new_pos.x]) continue;
            vis[new_pos.y][new_pos.x] = true;
            q.push(new_pos);
        }
    }
    RCLCPP_INFO(this->get_logger(), "No path found!");
    return false;
}

bool PathSearch::dfs()
{
    wait_for_data();
    RCLCPP_INFO(this->get_logger(), "Starting DFS path search...");
    std::vector<std::vector<bool>> vis(height, std::vector<bool>(width, false));
    std::vector<std::vector<Point>> parent(height, std::vector<Point>(width));
    std::stack<Point> st;
    st.push(start_);
    vis[start_.y][start_.x] = true;
    std::vector<int> dx = {0, 0, -1, 1};
    std::vector<int> dy = {1, -1, 0, 0};
    while(!st.empty())
    {
        Point cur = st.top();
        st.pop();
        if(cur.x == goal_.x && cur.y == goal_.y)
        {
            RCLCPP_INFO(this->get_logger(), "Path found (DFS)!");
            std::vector<Point> path;
            Point p = goal_;
            while(!(p.x == start_.x && p.y == start_.y))
            {
                path.push_back(p);
                p = parent[p.y][p.x];
            }
            path.push_back(start_);
            std::reverse(path.begin(), path.end());
            this->path_length_ = path.size();
            this->path_ = path;
            return true;
        }
        for(int i = 0; i < 4; i++)
        {
            Point next;
            next.x = cur.x + dx[i];
            next.y = cur.y + dy[i];
            if(next.x < 0 || next.x >= width || next.y < 0 || next.y >= height) continue;
            if(map_[next.y][next.x] == 1) continue;
            if(vis[next.y][next.x]) continue;
            vis[next.y][next.x] = true;
            parent[next.y][next.x] = cur;
            st.push(next);
        }
    }
    RCLCPP_INFO(this->get_logger(), "No path found (DFS)!");
    return false;
}

bool PathSearch::a_star()
{
    wait_for_data();

    std::priority_queue<ANode, std::vector<ANode>, std::greater<ANode>> open;
    std::vector<std::vector<bool>> closed(height, std::vector<bool>(width, false));
    std::vector<std::vector<Point>> parent(height, std::vector<Point>(width));
    auto heuristic = [&](int x, int y) 
    {
        return abs(x - goal_.x) + abs(y - goal_.y);
    };
    ANode start;
    start.x = start_.x;
    start.y = start_.y;
    start.g = 0;
    start.h = heuristic(start.x, start.y);
    open.push(start);
    std::vector<int> dx = {0, 0, -1, 1};
    std::vector<int> dy = {1, -1, 0, 0};
    while(!open.empty())
    {
        ANode cur = open.top();
        open.pop();
        if(closed[cur.y][cur.x]) continue;
        closed[cur.y][cur.x] = true;
        if(cur.x == goal_.x && cur.y == goal_.y)
        {
            RCLCPP_INFO(this->get_logger(), "A* Path found!");
            std::vector<Point> path;
            Point p = goal_;
            while(!(p.x == start_.x && p.y == start_.y))
            {
                path.push_back(p);
                p = parent[p.y][p.x];
            }
            path.push_back(start_);
            std::reverse(path.begin(), path.end());
            this->path_length_ = path.size();
            this->path_ = path;
            return true;
        }
        for(int i = 0; i < 4; i++)
        {
            int nx = cur.x + dx[i];
            int ny = cur.y + dy[i];
            if(nx < 0 || nx >= width || ny < 0 || ny >= height) continue;
            if(map_[ny][nx] == 1) continue;
            if(closed[ny][nx]) continue;
            ANode next;
            next.x = nx;
            next.y = ny;
            next.g = cur.g + 1;
            next.h = heuristic(nx, ny);
            open.push(next);
            parent[ny][nx] = {cur.x, cur.y};
        }
    }
    RCLCPP_INFO(this->get_logger(), "No path found (A*)!");
    return false;
}

bool PathSearch::dijkstra()
{
    wait_for_data();

    std::priority_queue<DNode, std::vector<DNode>, std::greater<DNode>> open;
    std::vector<std::vector<bool>> visited(height, std::vector<bool>(width, false));
    std::vector<std::vector<Point>> parent(height, std::vector<Point>(width));
    std::vector<std::vector<int>> dist(height, std::vector<int>(width, INT_MAX));
    DNode start;
    start.x = start_.x;
    start.y = start_.y;
    start.g = 0;
    open.push(start);
    dist[start.y][start.x] = 0;
    std::vector<int> dx = {0, 0, -1, 1};
    std::vector<int> dy = {1, -1, 0, 0};
    while(!open.empty())
    {
        DNode cur = open.top();
        open.pop();
        if(visited[cur.y][cur.x]) continue;
        visited[cur.y][cur.x] = true;
        if(cur.x == goal_.x && cur.y == goal_.y)
        {
            RCLCPP_INFO(this->get_logger(), "Dijkstra Path found!");
            std::vector<Point> path;
            Point p = goal_;
            while(!(p.x == start_.x && p.y == start_.y))
            {
                path.push_back(p);
                p = parent[p.y][p.x];
            }
            path.push_back(start_);
            std::reverse(path.begin(), path.end());
            this->path_length_ = path.size();
            this->path_ = path;
            return true;
        }
        for(int i = 0; i < 4; i++)
        {
            int nx = cur.x + dx[i];
            int ny = cur.y + dy[i];
            if(nx < 0 || nx >= width || ny < 0 || ny >= height) continue;
            if(map_[ny][nx] == 1) continue;
            int new_cost = cur.g + 1;
            if(new_cost < dist[ny][nx])
            {
                dist[ny][nx] = new_cost;
                DNode next;
                next.x = nx;
                next.y = ny;
                next.g = new_cost;
                open.push(next);
                parent[ny][nx] = {cur.x, cur.y};
            }
        }
    }
    RCLCPP_INFO(this->get_logger(), "No path found (Dijkstra)!");
    return false;
}

void PathSearch::timer_callback()
{
    if(this->path_length_ != -1 && !this->path_.empty())
    {
        pub_path();
    }
}

void PathSearch::pub_path()
{
    my_interfaces_pkg::msg::Path msg;
    msg.length = this->path_length_;
    for(const auto& p : this->path_)
    {
        msg.x.push_back(p.x);
        msg.y.push_back(p.y);
    }
    this->pub_path_->publish(msg);
}