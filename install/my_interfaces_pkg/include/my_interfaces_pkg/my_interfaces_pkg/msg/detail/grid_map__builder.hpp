// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from my_interfaces_pkg:msg/GridMap.idl
// generated code does not contain a copyright notice

#ifndef MY_INTERFACES_PKG__MSG__DETAIL__GRID_MAP__BUILDER_HPP_
#define MY_INTERFACES_PKG__MSG__DETAIL__GRID_MAP__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "my_interfaces_pkg/msg/detail/grid_map__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace my_interfaces_pkg
{

namespace msg
{

namespace builder
{

class Init_GridMap_data
{
public:
  explicit Init_GridMap_data(::my_interfaces_pkg::msg::GridMap & msg)
  : msg_(msg)
  {}
  ::my_interfaces_pkg::msg::GridMap data(::my_interfaces_pkg::msg::GridMap::_data_type arg)
  {
    msg_.data = std::move(arg);
    return std::move(msg_);
  }

private:
  ::my_interfaces_pkg::msg::GridMap msg_;
};

class Init_GridMap_height
{
public:
  explicit Init_GridMap_height(::my_interfaces_pkg::msg::GridMap & msg)
  : msg_(msg)
  {}
  Init_GridMap_data height(::my_interfaces_pkg::msg::GridMap::_height_type arg)
  {
    msg_.height = std::move(arg);
    return Init_GridMap_data(msg_);
  }

private:
  ::my_interfaces_pkg::msg::GridMap msg_;
};

class Init_GridMap_width
{
public:
  Init_GridMap_width()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_GridMap_height width(::my_interfaces_pkg::msg::GridMap::_width_type arg)
  {
    msg_.width = std::move(arg);
    return Init_GridMap_height(msg_);
  }

private:
  ::my_interfaces_pkg::msg::GridMap msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::my_interfaces_pkg::msg::GridMap>()
{
  return my_interfaces_pkg::msg::builder::Init_GridMap_width();
}

}  // namespace my_interfaces_pkg

#endif  // MY_INTERFACES_PKG__MSG__DETAIL__GRID_MAP__BUILDER_HPP_
