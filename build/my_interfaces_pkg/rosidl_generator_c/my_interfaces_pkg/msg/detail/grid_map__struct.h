// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from my_interfaces_pkg:msg/GridMap.idl
// generated code does not contain a copyright notice

#ifndef MY_INTERFACES_PKG__MSG__DETAIL__GRID_MAP__STRUCT_H_
#define MY_INTERFACES_PKG__MSG__DETAIL__GRID_MAP__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'data'
#include "rosidl_runtime_c/primitives_sequence.h"

/// Struct defined in msg/GridMap in the package my_interfaces_pkg.
typedef struct my_interfaces_pkg__msg__GridMap
{
  int32_t width;
  int32_t height;
  rosidl_runtime_c__int32__Sequence data;
} my_interfaces_pkg__msg__GridMap;

// Struct for a sequence of my_interfaces_pkg__msg__GridMap.
typedef struct my_interfaces_pkg__msg__GridMap__Sequence
{
  my_interfaces_pkg__msg__GridMap * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} my_interfaces_pkg__msg__GridMap__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // MY_INTERFACES_PKG__MSG__DETAIL__GRID_MAP__STRUCT_H_
