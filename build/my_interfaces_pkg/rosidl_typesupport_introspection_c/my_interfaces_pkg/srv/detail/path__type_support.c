// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from my_interfaces_pkg:srv/Path.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "my_interfaces_pkg/srv/detail/path__rosidl_typesupport_introspection_c.h"
#include "my_interfaces_pkg/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "my_interfaces_pkg/srv/detail/path__functions.h"
#include "my_interfaces_pkg/srv/detail/path__struct.h"


#ifdef __cplusplus
extern "C"
{
#endif

void my_interfaces_pkg__srv__Path_Request__rosidl_typesupport_introspection_c__Path_Request_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  my_interfaces_pkg__srv__Path_Request__init(message_memory);
}

void my_interfaces_pkg__srv__Path_Request__rosidl_typesupport_introspection_c__Path_Request_fini_function(void * message_memory)
{
  my_interfaces_pkg__srv__Path_Request__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember my_interfaces_pkg__srv__Path_Request__rosidl_typesupport_introspection_c__Path_Request_message_member_array[5] = {
  {
    "robot_id",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(my_interfaces_pkg__srv__Path_Request, robot_id),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "start_x",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(my_interfaces_pkg__srv__Path_Request, start_x),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "start_y",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(my_interfaces_pkg__srv__Path_Request, start_y),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "goal_x",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(my_interfaces_pkg__srv__Path_Request, goal_x),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "goal_y",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(my_interfaces_pkg__srv__Path_Request, goal_y),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers my_interfaces_pkg__srv__Path_Request__rosidl_typesupport_introspection_c__Path_Request_message_members = {
  "my_interfaces_pkg__srv",  // message namespace
  "Path_Request",  // message name
  5,  // number of fields
  sizeof(my_interfaces_pkg__srv__Path_Request),
  my_interfaces_pkg__srv__Path_Request__rosidl_typesupport_introspection_c__Path_Request_message_member_array,  // message members
  my_interfaces_pkg__srv__Path_Request__rosidl_typesupport_introspection_c__Path_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  my_interfaces_pkg__srv__Path_Request__rosidl_typesupport_introspection_c__Path_Request_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t my_interfaces_pkg__srv__Path_Request__rosidl_typesupport_introspection_c__Path_Request_message_type_support_handle = {
  0,
  &my_interfaces_pkg__srv__Path_Request__rosidl_typesupport_introspection_c__Path_Request_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_my_interfaces_pkg
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, my_interfaces_pkg, srv, Path_Request)() {
  if (!my_interfaces_pkg__srv__Path_Request__rosidl_typesupport_introspection_c__Path_Request_message_type_support_handle.typesupport_identifier) {
    my_interfaces_pkg__srv__Path_Request__rosidl_typesupport_introspection_c__Path_Request_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &my_interfaces_pkg__srv__Path_Request__rosidl_typesupport_introspection_c__Path_Request_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "my_interfaces_pkg/srv/detail/path__rosidl_typesupport_introspection_c.h"
// already included above
// #include "my_interfaces_pkg/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "my_interfaces_pkg/srv/detail/path__functions.h"
// already included above
// #include "my_interfaces_pkg/srv/detail/path__struct.h"


// Include directives for member types
// Member `x`
// Member `y`
#include "rosidl_runtime_c/primitives_sequence_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void my_interfaces_pkg__srv__Path_Response__rosidl_typesupport_introspection_c__Path_Response_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  my_interfaces_pkg__srv__Path_Response__init(message_memory);
}

void my_interfaces_pkg__srv__Path_Response__rosidl_typesupport_introspection_c__Path_Response_fini_function(void * message_memory)
{
  my_interfaces_pkg__srv__Path_Response__fini(message_memory);
}

size_t my_interfaces_pkg__srv__Path_Response__rosidl_typesupport_introspection_c__size_function__Path_Response__x(
  const void * untyped_member)
{
  const rosidl_runtime_c__int32__Sequence * member =
    (const rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return member->size;
}

const void * my_interfaces_pkg__srv__Path_Response__rosidl_typesupport_introspection_c__get_const_function__Path_Response__x(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__int32__Sequence * member =
    (const rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return &member->data[index];
}

void * my_interfaces_pkg__srv__Path_Response__rosidl_typesupport_introspection_c__get_function__Path_Response__x(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__int32__Sequence * member =
    (rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return &member->data[index];
}

void my_interfaces_pkg__srv__Path_Response__rosidl_typesupport_introspection_c__fetch_function__Path_Response__x(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const int32_t * item =
    ((const int32_t *)
    my_interfaces_pkg__srv__Path_Response__rosidl_typesupport_introspection_c__get_const_function__Path_Response__x(untyped_member, index));
  int32_t * value =
    (int32_t *)(untyped_value);
  *value = *item;
}

void my_interfaces_pkg__srv__Path_Response__rosidl_typesupport_introspection_c__assign_function__Path_Response__x(
  void * untyped_member, size_t index, const void * untyped_value)
{
  int32_t * item =
    ((int32_t *)
    my_interfaces_pkg__srv__Path_Response__rosidl_typesupport_introspection_c__get_function__Path_Response__x(untyped_member, index));
  const int32_t * value =
    (const int32_t *)(untyped_value);
  *item = *value;
}

bool my_interfaces_pkg__srv__Path_Response__rosidl_typesupport_introspection_c__resize_function__Path_Response__x(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__int32__Sequence * member =
    (rosidl_runtime_c__int32__Sequence *)(untyped_member);
  rosidl_runtime_c__int32__Sequence__fini(member);
  return rosidl_runtime_c__int32__Sequence__init(member, size);
}

size_t my_interfaces_pkg__srv__Path_Response__rosidl_typesupport_introspection_c__size_function__Path_Response__y(
  const void * untyped_member)
{
  const rosidl_runtime_c__int32__Sequence * member =
    (const rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return member->size;
}

const void * my_interfaces_pkg__srv__Path_Response__rosidl_typesupport_introspection_c__get_const_function__Path_Response__y(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__int32__Sequence * member =
    (const rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return &member->data[index];
}

void * my_interfaces_pkg__srv__Path_Response__rosidl_typesupport_introspection_c__get_function__Path_Response__y(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__int32__Sequence * member =
    (rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return &member->data[index];
}

void my_interfaces_pkg__srv__Path_Response__rosidl_typesupport_introspection_c__fetch_function__Path_Response__y(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const int32_t * item =
    ((const int32_t *)
    my_interfaces_pkg__srv__Path_Response__rosidl_typesupport_introspection_c__get_const_function__Path_Response__y(untyped_member, index));
  int32_t * value =
    (int32_t *)(untyped_value);
  *value = *item;
}

void my_interfaces_pkg__srv__Path_Response__rosidl_typesupport_introspection_c__assign_function__Path_Response__y(
  void * untyped_member, size_t index, const void * untyped_value)
{
  int32_t * item =
    ((int32_t *)
    my_interfaces_pkg__srv__Path_Response__rosidl_typesupport_introspection_c__get_function__Path_Response__y(untyped_member, index));
  const int32_t * value =
    (const int32_t *)(untyped_value);
  *item = *value;
}

bool my_interfaces_pkg__srv__Path_Response__rosidl_typesupport_introspection_c__resize_function__Path_Response__y(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__int32__Sequence * member =
    (rosidl_runtime_c__int32__Sequence *)(untyped_member);
  rosidl_runtime_c__int32__Sequence__fini(member);
  return rosidl_runtime_c__int32__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember my_interfaces_pkg__srv__Path_Response__rosidl_typesupport_introspection_c__Path_Response_message_member_array[3] = {
  {
    "length",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(my_interfaces_pkg__srv__Path_Response, length),  // bytes offset in struct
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
    offsetof(my_interfaces_pkg__srv__Path_Response, x),  // bytes offset in struct
    NULL,  // default value
    my_interfaces_pkg__srv__Path_Response__rosidl_typesupport_introspection_c__size_function__Path_Response__x,  // size() function pointer
    my_interfaces_pkg__srv__Path_Response__rosidl_typesupport_introspection_c__get_const_function__Path_Response__x,  // get_const(index) function pointer
    my_interfaces_pkg__srv__Path_Response__rosidl_typesupport_introspection_c__get_function__Path_Response__x,  // get(index) function pointer
    my_interfaces_pkg__srv__Path_Response__rosidl_typesupport_introspection_c__fetch_function__Path_Response__x,  // fetch(index, &value) function pointer
    my_interfaces_pkg__srv__Path_Response__rosidl_typesupport_introspection_c__assign_function__Path_Response__x,  // assign(index, value) function pointer
    my_interfaces_pkg__srv__Path_Response__rosidl_typesupport_introspection_c__resize_function__Path_Response__x  // resize(index) function pointer
  },
  {
    "y",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(my_interfaces_pkg__srv__Path_Response, y),  // bytes offset in struct
    NULL,  // default value
    my_interfaces_pkg__srv__Path_Response__rosidl_typesupport_introspection_c__size_function__Path_Response__y,  // size() function pointer
    my_interfaces_pkg__srv__Path_Response__rosidl_typesupport_introspection_c__get_const_function__Path_Response__y,  // get_const(index) function pointer
    my_interfaces_pkg__srv__Path_Response__rosidl_typesupport_introspection_c__get_function__Path_Response__y,  // get(index) function pointer
    my_interfaces_pkg__srv__Path_Response__rosidl_typesupport_introspection_c__fetch_function__Path_Response__y,  // fetch(index, &value) function pointer
    my_interfaces_pkg__srv__Path_Response__rosidl_typesupport_introspection_c__assign_function__Path_Response__y,  // assign(index, value) function pointer
    my_interfaces_pkg__srv__Path_Response__rosidl_typesupport_introspection_c__resize_function__Path_Response__y  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers my_interfaces_pkg__srv__Path_Response__rosidl_typesupport_introspection_c__Path_Response_message_members = {
  "my_interfaces_pkg__srv",  // message namespace
  "Path_Response",  // message name
  3,  // number of fields
  sizeof(my_interfaces_pkg__srv__Path_Response),
  my_interfaces_pkg__srv__Path_Response__rosidl_typesupport_introspection_c__Path_Response_message_member_array,  // message members
  my_interfaces_pkg__srv__Path_Response__rosidl_typesupport_introspection_c__Path_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  my_interfaces_pkg__srv__Path_Response__rosidl_typesupport_introspection_c__Path_Response_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t my_interfaces_pkg__srv__Path_Response__rosidl_typesupport_introspection_c__Path_Response_message_type_support_handle = {
  0,
  &my_interfaces_pkg__srv__Path_Response__rosidl_typesupport_introspection_c__Path_Response_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_my_interfaces_pkg
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, my_interfaces_pkg, srv, Path_Response)() {
  if (!my_interfaces_pkg__srv__Path_Response__rosidl_typesupport_introspection_c__Path_Response_message_type_support_handle.typesupport_identifier) {
    my_interfaces_pkg__srv__Path_Response__rosidl_typesupport_introspection_c__Path_Response_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &my_interfaces_pkg__srv__Path_Response__rosidl_typesupport_introspection_c__Path_Response_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "my_interfaces_pkg/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "my_interfaces_pkg/srv/detail/path__rosidl_typesupport_introspection_c.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/service_introspection.h"

// this is intentionally not const to allow initialization later to prevent an initialization race
static rosidl_typesupport_introspection_c__ServiceMembers my_interfaces_pkg__srv__detail__path__rosidl_typesupport_introspection_c__Path_service_members = {
  "my_interfaces_pkg__srv",  // service namespace
  "Path",  // service name
  // these two fields are initialized below on the first access
  NULL,  // request message
  // my_interfaces_pkg__srv__detail__path__rosidl_typesupport_introspection_c__Path_Request_message_type_support_handle,
  NULL  // response message
  // my_interfaces_pkg__srv__detail__path__rosidl_typesupport_introspection_c__Path_Response_message_type_support_handle
};

static rosidl_service_type_support_t my_interfaces_pkg__srv__detail__path__rosidl_typesupport_introspection_c__Path_service_type_support_handle = {
  0,
  &my_interfaces_pkg__srv__detail__path__rosidl_typesupport_introspection_c__Path_service_members,
  get_service_typesupport_handle_function,
};

// Forward declaration of request/response type support functions
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, my_interfaces_pkg, srv, Path_Request)();

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, my_interfaces_pkg, srv, Path_Response)();

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_my_interfaces_pkg
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, my_interfaces_pkg, srv, Path)() {
  if (!my_interfaces_pkg__srv__detail__path__rosidl_typesupport_introspection_c__Path_service_type_support_handle.typesupport_identifier) {
    my_interfaces_pkg__srv__detail__path__rosidl_typesupport_introspection_c__Path_service_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  rosidl_typesupport_introspection_c__ServiceMembers * service_members =
    (rosidl_typesupport_introspection_c__ServiceMembers *)my_interfaces_pkg__srv__detail__path__rosidl_typesupport_introspection_c__Path_service_type_support_handle.data;

  if (!service_members->request_members_) {
    service_members->request_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, my_interfaces_pkg, srv, Path_Request)()->data;
  }
  if (!service_members->response_members_) {
    service_members->response_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, my_interfaces_pkg, srv, Path_Response)()->data;
  }

  return &my_interfaces_pkg__srv__detail__path__rosidl_typesupport_introspection_c__Path_service_type_support_handle;
}
