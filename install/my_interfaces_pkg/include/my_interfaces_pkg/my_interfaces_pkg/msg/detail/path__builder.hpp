// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from my_interfaces_pkg:msg/Path.idl
// generated code does not contain a copyright notice

#ifndef MY_INTERFACES_PKG__MSG__DETAIL__PATH__BUILDER_HPP_
#define MY_INTERFACES_PKG__MSG__DETAIL__PATH__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "my_interfaces_pkg/msg/detail/path__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace my_interfaces_pkg
{

namespace msg
{

namespace builder
{

class Init_Path_y
{
public:
  explicit Init_Path_y(::my_interfaces_pkg::msg::Path & msg)
  : msg_(msg)
  {}
  ::my_interfaces_pkg::msg::Path y(::my_interfaces_pkg::msg::Path::_y_type arg)
  {
    msg_.y = std::move(arg);
    return std::move(msg_);
  }

private:
  ::my_interfaces_pkg::msg::Path msg_;
};

class Init_Path_x
{
public:
  explicit Init_Path_x(::my_interfaces_pkg::msg::Path & msg)
  : msg_(msg)
  {}
  Init_Path_y x(::my_interfaces_pkg::msg::Path::_x_type arg)
  {
    msg_.x = std::move(arg);
    return Init_Path_y(msg_);
  }

private:
  ::my_interfaces_pkg::msg::Path msg_;
};

class Init_Path_length
{
public:
  Init_Path_length()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Path_x length(::my_interfaces_pkg::msg::Path::_length_type arg)
  {
    msg_.length = std::move(arg);
    return Init_Path_x(msg_);
  }

private:
  ::my_interfaces_pkg::msg::Path msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::my_interfaces_pkg::msg::Path>()
{
  return my_interfaces_pkg::msg::builder::Init_Path_length();
}

}  // namespace my_interfaces_pkg

#endif  // MY_INTERFACES_PKG__MSG__DETAIL__PATH__BUILDER_HPP_
