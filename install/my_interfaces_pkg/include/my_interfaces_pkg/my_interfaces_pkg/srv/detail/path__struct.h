// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from my_interfaces_pkg:srv/Path.idl
// generated code does not contain a copyright notice

#ifndef MY_INTERFACES_PKG__SRV__DETAIL__PATH__STRUCT_H_
#define MY_INTERFACES_PKG__SRV__DETAIL__PATH__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in srv/Path in the package my_interfaces_pkg.
typedef struct my_interfaces_pkg__srv__Path_Request
{
  int32_t robot_id;
  int32_t start_x;
  int32_t start_y;
  int32_t goal_x;
  int32_t goal_y;
} my_interfaces_pkg__srv__Path_Request;

// Struct for a sequence of my_interfaces_pkg__srv__Path_Request.
typedef struct my_interfaces_pkg__srv__Path_Request__Sequence
{
  my_interfaces_pkg__srv__Path_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} my_interfaces_pkg__srv__Path_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'x'
// Member 'y'
#include "rosidl_runtime_c/primitives_sequence.h"

/// Struct defined in srv/Path in the package my_interfaces_pkg.
typedef struct my_interfaces_pkg__srv__Path_Response
{
  int32_t length;
  rosidl_runtime_c__int32__Sequence x;
  rosidl_runtime_c__int32__Sequence y;
} my_interfaces_pkg__srv__Path_Response;

// Struct for a sequence of my_interfaces_pkg__srv__Path_Response.
typedef struct my_interfaces_pkg__srv__Path_Response__Sequence
{
  my_interfaces_pkg__srv__Path_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} my_interfaces_pkg__srv__Path_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // MY_INTERFACES_PKG__SRV__DETAIL__PATH__STRUCT_H_
