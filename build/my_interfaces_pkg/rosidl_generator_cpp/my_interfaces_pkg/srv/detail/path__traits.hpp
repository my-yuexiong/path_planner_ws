// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from my_interfaces_pkg:srv/Path.idl
// generated code does not contain a copyright notice

#ifndef MY_INTERFACES_PKG__SRV__DETAIL__PATH__TRAITS_HPP_
#define MY_INTERFACES_PKG__SRV__DETAIL__PATH__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "my_interfaces_pkg/srv/detail/path__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace my_interfaces_pkg
{

namespace srv
{

inline void to_flow_style_yaml(
  const Path_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: robot_id
  {
    out << "robot_id: ";
    rosidl_generator_traits::value_to_yaml(msg.robot_id, out);
    out << ", ";
  }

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
  const Path_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: robot_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "robot_id: ";
    rosidl_generator_traits::value_to_yaml(msg.robot_id, out);
    out << "\n";
  }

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

inline std::string to_yaml(const Path_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace my_interfaces_pkg

namespace rosidl_generator_traits
{

[[deprecated("use my_interfaces_pkg::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const my_interfaces_pkg::srv::Path_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  my_interfaces_pkg::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use my_interfaces_pkg::srv::to_yaml() instead")]]
inline std::string to_yaml(const my_interfaces_pkg::srv::Path_Request & msg)
{
  return my_interfaces_pkg::srv::to_yaml(msg);
}

template<>
inline const char * data_type<my_interfaces_pkg::srv::Path_Request>()
{
  return "my_interfaces_pkg::srv::Path_Request";
}

template<>
inline const char * name<my_interfaces_pkg::srv::Path_Request>()
{
  return "my_interfaces_pkg/srv/Path_Request";
}

template<>
struct has_fixed_size<my_interfaces_pkg::srv::Path_Request>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<my_interfaces_pkg::srv::Path_Request>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<my_interfaces_pkg::srv::Path_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace my_interfaces_pkg
{

namespace srv
{

inline void to_flow_style_yaml(
  const Path_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: length
  {
    out << "length: ";
    rosidl_generator_traits::value_to_yaml(msg.length, out);
    out << ", ";
  }

  // member: x
  {
    if (msg.x.size() == 0) {
      out << "x: []";
    } else {
      out << "x: [";
      size_t pending_items = msg.x.size();
      for (auto item : msg.x) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: y
  {
    if (msg.y.size() == 0) {
      out << "y: []";
    } else {
      out << "y: [";
      size_t pending_items = msg.y.size();
      for (auto item : msg.y) {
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
  const Path_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: length
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "length: ";
    rosidl_generator_traits::value_to_yaml(msg.length, out);
    out << "\n";
  }

  // member: x
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.x.size() == 0) {
      out << "x: []\n";
    } else {
      out << "x:\n";
      for (auto item : msg.x) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: y
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.y.size() == 0) {
      out << "y: []\n";
    } else {
      out << "y:\n";
      for (auto item : msg.y) {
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

inline std::string to_yaml(const Path_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace my_interfaces_pkg

namespace rosidl_generator_traits
{

[[deprecated("use my_interfaces_pkg::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const my_interfaces_pkg::srv::Path_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  my_interfaces_pkg::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use my_interfaces_pkg::srv::to_yaml() instead")]]
inline std::string to_yaml(const my_interfaces_pkg::srv::Path_Response & msg)
{
  return my_interfaces_pkg::srv::to_yaml(msg);
}

template<>
inline const char * data_type<my_interfaces_pkg::srv::Path_Response>()
{
  return "my_interfaces_pkg::srv::Path_Response";
}

template<>
inline const char * name<my_interfaces_pkg::srv::Path_Response>()
{
  return "my_interfaces_pkg/srv/Path_Response";
}

template<>
struct has_fixed_size<my_interfaces_pkg::srv::Path_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<my_interfaces_pkg::srv::Path_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<my_interfaces_pkg::srv::Path_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<my_interfaces_pkg::srv::Path>()
{
  return "my_interfaces_pkg::srv::Path";
}

template<>
inline const char * name<my_interfaces_pkg::srv::Path>()
{
  return "my_interfaces_pkg/srv/Path";
}

template<>
struct has_fixed_size<my_interfaces_pkg::srv::Path>
  : std::integral_constant<
    bool,
    has_fixed_size<my_interfaces_pkg::srv::Path_Request>::value &&
    has_fixed_size<my_interfaces_pkg::srv::Path_Response>::value
  >
{
};

template<>
struct has_bounded_size<my_interfaces_pkg::srv::Path>
  : std::integral_constant<
    bool,
    has_bounded_size<my_interfaces_pkg::srv::Path_Request>::value &&
    has_bounded_size<my_interfaces_pkg::srv::Path_Response>::value
  >
{
};

template<>
struct is_service<my_interfaces_pkg::srv::Path>
  : std::true_type
{
};

template<>
struct is_service_request<my_interfaces_pkg::srv::Path_Request>
  : std::true_type
{
};

template<>
struct is_service_response<my_interfaces_pkg::srv::Path_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // MY_INTERFACES_PKG__SRV__DETAIL__PATH__TRAITS_HPP_
