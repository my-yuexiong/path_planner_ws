#include <QApplication>
#include "map_window_pkg/main_window.h"
#include "rclcpp/rclcpp.hpp"
#include <QTimer>

int main(int argc, char** argv) 
{
    rclcpp::init(argc, argv);
    QApplication a(argc, argv);

    auto node = rclcpp::Node::make_shared("map_window");

    MainWindow w(node);
    w.show();

    QTimer ros_timer;
    QObject::connect(&ros_timer, &QTimer::timeout, [&](){
        rclcpp::spin_some(node);
    });
    ros_timer.start(10);

    return a.exec();
}