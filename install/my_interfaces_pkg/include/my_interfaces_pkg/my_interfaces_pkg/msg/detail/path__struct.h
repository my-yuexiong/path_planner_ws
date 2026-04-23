// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from my_interfaces_pkg:msg/Path.idl
// generated code does not contain a copyright notice

#ifndef MY_INTERFACES_PKG__MSG__DETAIL__PATH__STRUCT_H_
#define MY_INTERFACES_PKG__MSG__DETAIL__PATH__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'x'
// Member 'y'
#include "rosidl_runtime_c/primitives_sequence.h"

/// Struct defined in msg/Path in the package my_interfaces_pkg.
typedef struct my_interfaces_pkg__msg__Path
{
  int32_t length;
  rosidl_runtime_c__int32__Sequence x;
  rosidl_runtime_c__int32__Sequence y;
} my_interfaces_pkg__msg__Path;

// Struct for a sequence of my_interfaces_pkg__msg__Path.
typedef struct my_interfaces_pkg__msg__Path__Sequence
{
  my_interfaces_pkg__msg__Path * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} my_interfaces_pkg__msg__Path__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // MY_INTERFACES_PKG__MSG__DETAIL__PATH__STRUCT_H_
