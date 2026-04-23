// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from my_interfaces_pkg:msg/StartGoal.idl
// generated code does not contain a copyright notice

#ifndef MY_INTERFACES_PKG__MSG__DETAIL__START_GOAL__TRAITS_HPP_
#define MY_INTERFACES_PKG__MSG__DETAIL__START_GOAL__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "my_interfaces_pkg/msg/detail/start_goal__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace my_interfaces_pkg
{

namespace msg
{

inline void to_flow_style_yaml(
  const StartGoal & msg,
  std::ostream & out)
{
  out << "{";
  // member: start_x
  {
    out << "start_x: ";
    rosidl_generator_traits::value_to_yaml(msg.start_x, out);
    out << ", ";
  }

  // member: start_y
  {
    out << "start_y: ";
    rosidl_generator_traits::value_to_yaml(msg.start_y, out);
    out << ", ";
  }

  // member: goal_x
  {
    out << "goal_x: ";
    rosidl_generator_traits::value_to_yaml(msg.goal_x, out);
    out << ", ";
  }

  // member: goal_y
  {
    out << "goal_y: ";
    rosidl_generator_traits::value_to_yaml(msg.goal_y, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const StartGoal & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: start_x
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "start_x: ";
    rosidl_generator_traits::value_to_yaml(msg.start_x, out);
    out << "\n";
  }

  // member: start_y
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "start_y: ";
    rosidl_generator_traits::value_to_yaml(msg.start_y, out);
    out << "\n";
  }

  // member: goal_x
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "goal_x: ";
    rosidl_generator_traits::value_to_yaml(msg.goal_x, out);
    out << "\n";
  }

  // member: goal_y
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "goal_y: ";
    rosidl_generator_traits::value_to_yaml(msg.goal_y, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const StartGoal & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace my_interfaces_pkg

namespace rosidl_generator_traits
{

[[deprecated("use my_interfaces_pkg::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const my_interfaces_pkg::msg::StartGoal & msg,
  std::ostream & out, size_t indentation = 0)
{
  my_interfaces_pkg::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use my_interfaces_pkg::msg::to_yaml() instead")]]
inline std::string to_yaml(const my_interfaces_pkg::msg::StartGoal & msg)
{
  return my_interfaces_pkg::msg::to_yaml(msg);
}

template<>
inline const char * data_type<my_interfaces_pkg::msg::StartGoal>()
{
  return "my_interfaces_pkg::msg::StartGoal";
}

template<>
inline const char * name<my_interfaces_pkg::msg::StartGoal>()
{
  return "my_interfaces_pkg/msg/StartGoal";
}

template<>
struct has_fixed_size<my_interfaces_pkg::msg::StartGoal>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<my_interfaces_pkg::msg::StartGoal>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<my_interfaces_pkg::msg::StartGoal>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // MY_INTERFACES_PKG__MSG__DETAIL__START_GOAL__TRAITS_HPP_
