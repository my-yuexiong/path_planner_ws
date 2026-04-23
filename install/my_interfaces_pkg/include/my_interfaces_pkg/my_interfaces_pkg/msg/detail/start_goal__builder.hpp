// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from my_interfaces_pkg:msg/StartGoal.idl
// generated code does not contain a copyright notice

#ifndef MY_INTERFACES_PKG__MSG__DETAIL__START_GOAL__BUILDER_HPP_
#define MY_INTERFACES_PKG__MSG__DETAIL__START_GOAL__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "my_interfaces_pkg/msg/detail/start_goal__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace my_interfaces_pkg
{

namespace msg
{

namespace builder
{

class Init_StartGoal_goal_y
{
public:
  explicit Init_StartGoal_goal_y(::my_interfaces_pkg::msg::StartGoal & msg)
  : msg_(msg)
  {}
  ::my_interfaces_pkg::msg::StartGoal goal_y(::my_interfaces_pkg::msg::StartGoal::_goal_y_type arg)
  {
    msg_.goal_y = std::move(arg);
    return std::move(msg_);
  }

private:
  ::my_interfaces_pkg::msg::StartGoal msg_;
};

class Init_StartGoal_goal_x
{
public:
  explicit Init_StartGoal_goal_x(::my_interfaces_pkg::msg::StartGoal & msg)
  : msg_(msg)
  {}
  Init_StartGoal_goal_y goal_x(::my_interfaces_pkg::msg::StartGoal::_goal_x_type arg)
  {
    msg_.goal_x = std::move(arg);
    return Init_StartGoal_goal_y(msg_);
  }

private:
  ::my_interfaces_pkg::msg::StartGoal msg_;
};

class Init_StartGoal_start_y
{
public:
  explicit Init_StartGoal_start_y(::my_interfaces_pkg::msg::StartGoal & msg)
  : msg_(msg)
  {}
  Init_StartGoal_goal_x start_y(::my_interfaces_pkg::msg::StartGoal::_start_y_type arg)
  {
    msg_.start_y = std::move(arg);
    return Init_StartGoal_goal_x(msg_);
  }

private:
  ::my_interfaces_pkg::msg::StartGoal msg_;
};

class Init_StartGoal_start_x
{
public:
  Init_StartGoal_start_x()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_StartGoal_start_y start_x(::my_interfaces_pkg::msg::StartGoal::_start_x_type arg)
  {
    msg_.start_x = std::move(arg);
    return Init_StartGoal_start_y(msg_);
  }

private:
  ::my_interfaces_pkg::msg::StartGoal msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::my_interfaces_pkg::msg::StartGoal>()
{
  return my_interfaces_pkg::msg::builder::Init_StartGoal_start_x();
}

}  // namespace my_interfaces_pkg

#endif  // MY_INTERFACES_PKG__MSG__DETAIL__START_GOAL__BUILDER_HPP_
