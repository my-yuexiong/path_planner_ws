// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from my_interfaces_pkg:srv/Path.idl
// generated code does not contain a copyright notice

#ifndef MY_INTERFACES_PKG__SRV__DETAIL__PATH__BUILDER_HPP_
#define MY_INTERFACES_PKG__SRV__DETAIL__PATH__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "my_interfaces_pkg/srv/detail/path__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace my_interfaces_pkg
{

namespace srv
{

namespace builder
{

class Init_Path_Request_goal_y
{
public:
  explicit Init_Path_Request_goal_y(::my_interfaces_pkg::srv::Path_Request & msg)
  : msg_(msg)
  {}
  ::my_interfaces_pkg::srv::Path_Request goal_y(::my_interfaces_pkg::srv::Path_Request::_goal_y_type arg)
  {
    msg_.goal_y = std::move(arg);
    return std::move(msg_);
  }

private:
  ::my_interfaces_pkg::srv::Path_Request msg_;
};

class Init_Path_Request_goal_x
{
public:
  explicit Init_Path_Request_goal_x(::my_interfaces_pkg::srv::Path_Request & msg)
  : msg_(msg)
  {}
  Init_Path_Request_goal_y goal_x(::my_interfaces_pkg::srv::Path_Request::_goal_x_type arg)
  {
    msg_.goal_x = std::move(arg);
    return Init_Path_Request_goal_y(msg_);
  }

private:
  ::my_interfaces_pkg::srv::Path_Request msg_;
};

class Init_Path_Request_start_y
{
public:
  explicit Init_Path_Request_start_y(::my_interfaces_pkg::srv::Path_Request & msg)
  : msg_(msg)
  {}
  Init_Path_Request_goal_x start_y(::my_interfaces_pkg::srv::Path_Request::_start_y_type arg)
  {
    msg_.start_y = std::move(arg);
    return Init_Path_Request_goal_x(msg_);
  }

private:
  ::my_interfaces_pkg::srv::Path_Request msg_;
};

class Init_Path_Request_start_x
{
public:
  explicit Init_Path_Request_start_x(::my_interfaces_pkg::srv::Path_Request & msg)
  : msg_(msg)
  {}
  Init_Path_Request_start_y start_x(::my_interfaces_pkg::srv::Path_Request::_start_x_type arg)
  {
    msg_.start_x = std::move(arg);
    return Init_Path_Request_start_y(msg_);
  }

private:
  ::my_interfaces_pkg::srv::Path_Request msg_;
};

class Init_Path_Request_robot_id
{
public:
  Init_Path_Request_robot_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Path_Request_start_x robot_id(::my_interfaces_pkg::srv::Path_Request::_robot_id_type arg)
  {
    msg_.robot_id = std::move(arg);
    return Init_Path_Request_start_x(msg_);
  }

private:
  ::my_interfaces_pkg::srv::Path_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::my_interfaces_pkg::srv::Path_Request>()
{
  return my_interfaces_pkg::srv::builder::Init_Path_Request_robot_id();
}

}  // namespace my_interfaces_pkg


namespace my_interfaces_pkg
{

namespace srv
{

namespace builder
{

class Init_Path_Response_y
{
public:
  explicit Init_Path_Response_y(::my_interfaces_pkg::srv::Path_Response & msg)
  : msg_(msg)
  {}
  ::my_interfaces_pkg::srv::Path_Response y(::my_interfaces_pkg::srv::Path_Response::_y_type arg)
  {
    msg_.y = std::move(arg);
    return std::move(msg_);
  }

private:
  ::my_interfaces_pkg::srv::Path_Response msg_;
};

class Init_Path_Response_x
{
public:
  explicit Init_Path_Response_x(::my_interfaces_pkg::srv::Path_Response & msg)
  : msg_(msg)
  {}
  Init_Path_Response_y x(::my_interfaces_pkg::srv::Path_Response::_x_type arg)
  {
    msg_.x = std::move(arg);
    return Init_Path_Response_y(msg_);
  }

private:
  ::my_interfaces_pkg::srv::Path_Response msg_;
};

class Init_Path_Response_length
{
public:
  Init_Path_Response_length()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Path_Response_x length(::my_interfaces_pkg::srv::Path_Response::_length_type arg)
  {
    msg_.length = std::move(arg);
    return Init_Path_Response_x(msg_);
  }

private:
  ::my_interfaces_pkg::srv::Path_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::my_interfaces_pkg::srv::Path_Response>()
{
  return my_interfaces_pkg::srv::builder::Init_Path_Response_length();
}

}  // namespace my_interfaces_pkg

#endif  // MY_INTERFACES_PKG__SRV__DETAIL__PATH__BUILDER_HPP_
