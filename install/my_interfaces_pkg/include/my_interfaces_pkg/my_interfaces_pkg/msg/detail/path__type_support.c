// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from my_interfaces_pkg:msg/Path.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "my_interfaces_pkg/msg/detail/path__rosidl_typesupport_introspection_c.h"
#include "my_interfaces_pkg/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "my_interfaces_pkg/msg/detail/path__functions.h"
#include "my_interfaces_pkg/msg/detail/path__struct.h"


// Include directives for member types
// Member `x`
// Member `y`
#include "rosidl_runtime_c/primitives_sequence_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void my_interfaces_pkg__msg__Path__rosidl_typesupport_introspection_c__Path_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  my_interfaces_pkg__msg__Path__init(message_memory);
}

void my_interfaces_pkg__msg__Path__rosidl_typesupport_introspection_c__Path_fini_function(void * message_memory)
{
  my_interfaces_pkg__msg__Path__fini(message_memory);
}

size_t my_interfaces_pkg__msg__Path__rosidl_typesupport_introspection_c__size_function__Path__x(
  const void * untyped_member)
{
  const rosidl_runtime_c__int32__Sequence * member =
    (const rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return member->size;
}

const void * my_interfaces_pkg__msg__Path__rosidl_typesupport_introspection_c__get_const_function__Path__x(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__int32__Sequence * member =
    (const rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return &member->data[index];
}

void * my_interfaces_pkg__msg__Path__rosidl_typesupport_introspection_c__get_function__Path__x(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__int32__Sequence * member =
    (rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return &member->data[index];
}

void my_interfaces_pkg__msg__Path__rosidl_typesupport_introspection_c__fetch_function__Path__x(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const int32_t * item =
    ((const int32_t *)
    my_interfaces_pkg__msg__Path__rosidl_typesupport_introspection_c__get_const_function__Path__x(untyped_member, index));
  int32_t * value =
    (int32_t *)(untyped_value);
  *value = *item;
}

void my_interfaces_pkg__msg__Path__rosidl_typesupport_introspection_c__assign_function__Path__x(
  void * untyped_member, size_t index, const void * untyped_value)
{
  int32_t * item =
    ((int32_t *)
    my_interfaces_pkg__msg__Path__rosidl_typesupport_introspection_c__get_function__Path__x(untyped_member, index));
  const int32_t * value =
    (const int32_t *)(untyped_value);
  *item = *value;
}

bool my_interfaces_pkg__msg__Path__rosidl_typesupport_introspection_c__resize_function__Path__x(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__int32__Sequence * member =
    (rosidl_runtime_c__int32__Sequence *)(untyped_member);
  rosidl_runtime_c__int32__Sequence__fini(member);
  return rosidl_runtime_c__int32__Sequence__init(member, size);
}

size_t my_interfaces_pkg__msg__Path__rosidl_typesupport_introspection_c__size_function__Path__y(
  const void * untyped_member)
{
  const rosidl_runtime_c__int32__Sequence * member =
    (const rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return member->size;
}

const void * my_interfaces_pkg__msg__Path__rosidl_typesupport_introspection_c__get_const_function__Path__y(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__int32__Sequence * member =
    (const rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return &member->data[index];
}

void * my_interfaces_pkg__msg__Path__rosidl_typesupport_introspection_c__get_function__Path__y(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__int32__Sequence * member =
    (rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return &member->data[index];
}

void my_interfaces_pkg__msg__Path__rosidl_typesupport_introspection_c__fetch_function__Path__y(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const int32_t * item =
    ((const int32_t *)
    my_interfaces_pkg__msg__Path__rosidl_typesupport_introspection_c__get_const_function__Path__y(untyped_member, index));
  int32_t * value =
    (int32_t *)(untyped_value);
  *value = *item;
}

void my_interfaces_pkg__msg__Path__rosidl_typesupport_introspection_c__assign_function__Path__y(
  void * untyped_member, size_t index, const void * untyped_value)
{
  int32_t * item =
    ((int32_t *)
    my_interfaces_pkg__msg__Path__rosidl_typesupport_introspection_c__get_function__Path__y(untyped_member, index));
  const int32_t * value =
    (const int32_t *)(untyped_value);
  *item = *value;
}

bool my_interfaces_pkg__msg__Path__rosidl_typesupport_introspection_c__resize_function__Path__y(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__int32__Sequence * member =
    (rosidl_runtime_c__int32__Sequence *)(untyped_member);
  rosidl_runtime_c__int32__Sequence__fini(member);
  return rosidl_runtime_c__int32__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember my_interfaces_pkg__msg__Path__rosidl_typesupport_introspection_c__Path_message_member_array[3] = {
  {
    "length",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(my_interfaces_pkg__msg__Path, length),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "x",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(my_interfaces_pkg__msg__Path, x),  // bytes offset in struct
    NULL,  // default value
    my_interfaces_pkg__msg__Path__rosidl_typesupport_introspection_c__size_function__Path__x,  // size() function pointer
    my_interfaces_pkg__msg__Path__rosidl_typesupport_introspection_c__get_const_function__Path__x,  // get_const(index) function pointer
    my_interfaces_pkg__msg__Path__rosidl_typesupport_introspection_c__get_function__Path__x,  // get(index) function pointer
    my_interfaces_pkg__msg__Path__rosidl_typesupport_introspection_c__fetch_function__Path__x,  // fetch(index, &value) function pointer
    my_interfaces_pkg__msg__Path__rosidl_typesupport_introspection_c__assign_function__Path__x,  // assign(index, value) function pointer
    my_interfaces_pkg__msg__Path__rosidl_typesupport_introspection_c__resize_function__Path__x  // resize(index) function pointer
  },
  {
    "y",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(my_interfaces_pkg__msg__Path, y),  // bytes offset in struct
    NULL,  // default value
    my_interfaces_pkg__msg__Path__rosidl_typesupport_introspection_c__size_function__Path__y,  // size() function pointer
    my_interfaces_pkg__msg__Path__rosidl_typesupport_introspection_c__get_const_function__Path__y,  // get_const(index) function pointer
    my_interfaces_pkg__msg__Path__rosidl_typesupport_introspection_c__get_function__Path__y,  // get(index) function pointer
    my_interfaces_pkg__msg__Path__rosidl_typesupport_introspection_c__fetch_function__Path__y,  // fetch(index, &value) function pointer
    my_interfaces_pkg__msg__Path__rosidl_typesupport_introspection_c__assign_function__Path__y,  // assign(index, value) function pointer
    my_interfaces_pkg__msg__Path__rosidl_typesupport_introspection_c__resize_function__Path__y  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers my_interfaces_pkg__msg__Path__rosidl_typesupport_introspection_c__Path_message_members = {
  "my_interfaces_pkg__msg",  // message namespace
  "Path",  // message name
  3,  // number of fields
  sizeof(my_interfaces_pkg__msg__Path),
  my_interfaces_pkg__msg__Path__rosidl_typesupport_introspection_c__Path_message_member_array,  // message members
  my_interfaces_pkg__msg__Path__rosidl_typesupport_introspection_c__Path_init_function,  // function to initialize message memory (memory has to be allocated)
  my_interfaces_pkg__msg__Path__rosidl_typesupport_introspection_c__Path_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t my_interfaces_pkg__msg__Path__rosidl_typesupport_introspection_c__Path_message_type_support_handle = {
  0,
  &my_interfaces_pkg__msg__Path__rosidl_typesupport_introspection_c__Path_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_my_interfaces_pkg
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, my_interfaces_pkg, msg, Path)() {
  if (!my_interfaces_pkg__msg__Path__rosidl_typesupport_introspection_c__Path_message_type_support_handle.typesupport_identifier) {
    my_interfaces_pkg__msg__Path__rosidl_typesupport_introspection_c__Path_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &my_interfaces_pkg__msg__Path__rosidl_typesupport_introspection_c__Path_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
