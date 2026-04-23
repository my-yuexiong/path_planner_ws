#include "map_window_pkg/map_widget.h"
#include <QPainter>
#include <QMouseEvent>

MapWidget::MapWidget(rclcpp::Node::SharedPtr node, QWidget* parent)
    : QWidget(parent), map_(nullptr), cellSize_(10), startSet_(false), goalSet_(false), node_(node)
{
    pub_start_goal_ = node_->create_publisher<my_interfaces_pkg::msg::StartGoal>("/start_goal", 10);
    sub_path_ = node_->create_subscription<my_interfaces_pkg::msg::Path>("/path", 10, 
        std::bind(&MapWidget::path_callback, this, std::placeholders::_1));
}

void MapWidget::setMap(GridMap* map) 
{
    map_ = map;
    update();
}

void MapWidget::paintEvent(QPaintEvent*) 
{
    if (!map_) return;

    QPainter painter(this);
    for (int y = 0; y < map_->getHeight(); y++) 
    {
        for (int x = 0; x < map_->getWidth(); x++) 
        {
            QRect rect(x * cellSize_, y * cellSize_, cellSize_, cellSize_);
            if (map_->isObstacle(x, y))
                painter.fillRect(rect, Qt::black);
            else
                painter.fillRect(rect, Qt::white);
            painter.drawRect(rect);
        }
    }

    painter.setBrush(Qt::blue);
    if (startSet_) painter.drawRect(start_.x() * cellSize_, start_.y() * cellSize_, cellSize_, cellSize_);
    painter.setBrush(Qt::green);
    if (goalSet_) painter.drawRect(goal_.x() * cellSize_, goal_.y() * cellSize_, cellSize_, cellSize_);

    if(path_.size() >= 2)
    {
        painter.setRenderHint(QPainter::Antialiasing);
        painter.setPen(QPen(Qt::red, 3));

        for(size_t i = 1; i < path_.size(); i++)
        {
            QPoint p1 = path_[i - 1];
            QPoint p2 = path_[i];

            int x1 = p1.x() * cellSize_ + cellSize_/2;
            int y1 = p1.y() * cellSize_ + cellSize_/2;
            int x2 = p2.x() * cellSize_ + cellSize_/2;
            int y2 = p2.y() * cellSize_ + cellSize_/2;

            painter.drawLine(x1, y1, x2, y2);
        }
    }
}

void MapWidget::mousePressEvent(QMouseEvent* event) 
{
    int x = event->pos().x() / cellSize_;
    int y = event->pos().y() / cellSize_;

    if (!map_) return;
    if (x < 0 || y < 0 || x >= map_->getWidth() || y >= map_->getHeight()) return;
    if (map_->isObstacle(x, y)) return;

    if (event->button() == Qt::LeftButton) 
    {
        start_ = QPoint(x, y);
        startSet_ = true;
    } 
    else if (event->button() == Qt::RightButton) 
    {
        goal_ = QPoint(x, y);
        goalSet_ = true;
    }

    publish_start_goal();
    update();
}

void MapWidget::publish_start_goal() 
{
    if (!startSet_ || !goalSet_) return;

    my_interfaces_pkg::msg::StartGoal msg;
    msg.start_x = start_.x();
    msg.start_y = start_.y();
    msg.goal_x = goal_.x();
    msg.goal_y = goal_.y();
    
    pub_start_goal_->publish(msg);
}

void MapWidget::path_callback(const my_interfaces_pkg::msg::Path::SharedPtr msg)
{
    path_.clear();
    for(int i = 0; i < msg->length; i++)
    {
        QPoint p(msg->x[i], msg->y[i]);
        path_.push_back(p);
    }
    update();
}