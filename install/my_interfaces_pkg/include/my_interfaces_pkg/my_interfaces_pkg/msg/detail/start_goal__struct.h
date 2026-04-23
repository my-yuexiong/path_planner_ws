// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from my_interfaces_pkg:msg/StartGoal.idl
// generated code does not contain a copyright notice

#ifndef MY_INTERFACES_PKG__MSG__DETAIL__START_GOAL__STRUCT_H_
#define MY_INTERFACES_PKG__MSG__DETAIL__START_GOAL__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/StartGoal in the package my_interfaces_pkg.
typedef struct my_interfaces_pkg__msg__StartGoal
{
  int32_t start_x;
  int32_t start_y;
  int32_t goal_x;
  int32_t goal_y;
} my_interfaces_pkg__msg__StartGoal;

// Struct for a sequence of my_interfaces_pkg__msg__StartGoal.
typedef struct my_interfaces_pkg__msg__StartGoal__Sequence
{
  my_interfaces_pkg__msg__StartGoal * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} my_interfaces_pkg__msg__StartGoal__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // MY_INTERFACES_PKG__MSG__DETAIL__START_GOAL__STRUCT_H_
