// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from my_interfaces_pkg:msg/GridMap.idl
// generated code does not contain a copyright notice

#ifndef MY_INTERFACES_PKG__MSG__DETAIL__GRID_MAP__TRAITS_HPP_
#define MY_INTERFACES_PKG__MSG__DETAIL__GRID_MAP__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "my_interfaces_pkg/msg/detail/grid_map__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace my_interfaces_pkg
{

namespace msg
{

inline void to_flow_style_yaml(
  const GridMap & msg,
  std::ostream & out)
{
  out << "{";
  // member: width
  {
    out << "width: ";
    rosidl_generator_traits::value_to_yaml(msg.width, out);
    out << ", ";
  }

  // member: height
  {
    out << "height: ";
    rosidl_generator_traits::value_to_yaml(msg.height, out);
    out << ", ";
  }

  // member: data
  {
    if (msg.data.size() == 0) {
      out << "data: []";
    } else {
      out << "data: [";
      size_t pending_items = msg.data.size();
      for (auto item : msg.data) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const GridMap & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: width
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "width: ";
    rosidl_generator_traits::value_to_yaml(msg.width, out);
    out << "\n";
  }

  // member: height
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "height: ";
    rosidl_generator_traits::value_to_yaml(msg.height, out);
    out << "\n";
  }

  // member: data
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.data.size() == 0) {
      out << "data: []\n";
    } else {
      out << "data:\n";
      for (auto item : msg.data) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const GridMap & msg, bool use_flow_style = false)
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
  const my_interfaces_pkg::msg::GridMap & msg,
  std::ostream & out, size_t indentation = 0)
{
  my_interfaces_pkg::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use my_interfaces_pkg::msg::to_yaml() instead")]]
inline std::string to_yaml(const my_interfaces_pkg::msg::GridMap & msg)
{
  return my_interfaces_pkg::msg::to_yaml(msg);
}

template<>
inline const char * data_type<my_interfaces_pkg::msg::GridMap>()
{
  return "my_interfaces_pkg::msg::GridMap";
}

template<>
inline const char * name<my_interfaces_pkg::msg::GridMap>()
{
  return "my_interfaces_pkg/msg/GridMap";
}

template<>
struct has_fixed_size<my_interfaces_pkg::msg::GridMap>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<my_interfaces_pkg::msg::GridMap>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<my_interfaces_pkg::msg::GridMap>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // MY_INTERFACES_PKG__MSG__DETAIL__GRID_MAP__TRAITS_HPP_
