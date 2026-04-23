// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from my_interfaces_pkg:srv/Path.idl
// generated code does not contain a copyright notice

#ifndef MY_INTERFACES_PKG__SRV__DETAIL__PATH__STRUCT_HPP_
#define MY_INTERFACES_PKG__SRV__DETAIL__PATH__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__my_interfaces_pkg__srv__Path_Request __attribute__((deprecated))
#else
# define DEPRECATED__my_interfaces_pkg__srv__Path_Request __declspec(deprecated)
#endif

namespace my_interfaces_pkg
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct Path_Request_
{
  using Type = Path_Request_<ContainerAllocator>;

  explicit Path_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->robot_id = 0l;
      this->start_x = 0l;
      this->start_y = 0l;
      this->goal_x = 0l;
      this->goal_y = 0l;
    }
  }

  explicit Path_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->robot_id = 0l;
      this->start_x = 0l;
      this->start_y = 0l;
      this->goal_x = 0l;
      this->goal_y = 0l;
    }
  }

  // field types and members
  using _robot_id_type =
    int32_t;
  _robot_id_type robot_id;
  using _start_x_type =
    int32_t;
  _start_x_type start_x;
  using _start_y_type =
    int32_t;
  _start_y_type start_y;
  using _goal_x_type =
    int32_t;
  _goal_x_type goal_x;
  using _goal_y_type =
    int32_t;
  _goal_y_type goal_y;

  // setters for named parameter idiom
  Type & set__robot_id(
    const int32_t & _arg)
  {
    this->robot_id = _arg;
    return *this;
  }
  Type & set__start_x(
    const int32_t & _arg)
  {
    this->start_x = _arg;
    return *this;
  }
  Type & set__start_y(
    const int32_t & _arg)
  {
    this->start_y = _arg;
    return *this;
  }
  Type & set__goal_x(
    const int32_t & _arg)
  {
    this->goal_x = _arg;
    return *this;
  }
  Type & set__goal_y(
    const int32_t & _arg)
  {
    this->goal_y = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    my_interfaces_pkg::srv::Path_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const my_interfaces_pkg::srv::Path_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<my_interfaces_pkg::srv::Path_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<my_interfaces_pkg::srv::Path_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      my_interfaces_pkg::srv::Path_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<my_interfaces_pkg::srv::Path_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      my_interfaces_pkg::srv::Path_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<my_interfaces_pkg::srv::Path_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<my_interfaces_pkg::srv::Path_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<my_interfaces_pkg::srv::Path_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__my_interfaces_pkg__srv__Path_Request
    std::shared_ptr<my_interfaces_pkg::srv::Path_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__my_interfaces_pkg__srv__Path_Request
    std::shared_ptr<my_interfaces_pkg::srv::Path_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Path_Request_ & other) const
  {
    if (this->robot_id != other.robot_id) {
      return false;
    }
    if (this->start_x != other.start_x) {
      return false;
    }
    if (this->start_y != other.start_y) {
      return false;
    }
    if (this->goal_x != other.goal_x) {
      return false;
    }
    if (this->goal_y != other.goal_y) {
      return false;
    }
    return true;
  }
  bool operator!=(const Path_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Path_Request_

// alias to use template instance with default allocator
using Path_Request =
  my_interfaces_pkg::srv::Path_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace my_interfaces_pkg


#ifndef _WIN32
# define DEPRECATED__my_interfaces_pkg__srv__Path_Response __attribute__((deprecated))
#else
# define DEPRECATED__my_interfaces_pkg__srv__Path_Response __declspec(deprecated)
#endif

namespace my_interfaces_pkg
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct Path_Response_
{
  using Type = Path_Response_<ContainerAllocator>;

  explicit Path_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->length = 0l;
    }
  }

  explicit Path_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->length = 0l;
    }
  }

  // field types and members
  using _length_type =
    int32_t;
  _length_type length;
  using _x_type =
    std::vector<int32_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int32_t>>;
  _x_type x;
  using _y_type =
    std::vector<int32_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int32_t>>;
  _y_type y;

  // setters for named parameter idiom
  Type & set__length(
    const int32_t & _arg)
  {
    this->length = _arg;
    return *this;
  }
  Type & set__x(
    const std::vector<int32_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int32_t>> & _arg)
  {
    this->x = _arg;
    return *this;
  }
  Type & set__y(
    const std::vector<int32_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int32_t>> & _arg)
  {
    this->y = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    my_interfaces_pkg::srv::Path_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const my_interfaces_pkg::srv::Path_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<my_interfaces_pkg::srv::Path_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<my_interfaces_pkg::srv::Path_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      my_interfaces_pkg::srv::Path_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<my_interfaces_pkg::srv::Path_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      my_interfaces_pkg::srv::Path_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<my_interfaces_pkg::srv::Path_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<my_interfaces_pkg::srv::Path_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<my_interfaces_pkg::srv::Path_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__my_interfaces_pkg__srv__Path_Response
    std::shared_ptr<my_interfaces_pkg::srv::Path_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__my_interfaces_pkg__srv__Path_Response
    std::shared_ptr<my_interfaces_pkg::srv::Path_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Path_Response_ & other) const
  {
    if (this->length != other.length) {
      return false;
    }
    if (this->x != other.x) {
      return false;
    }
    if (this->y != other.y) {
      return false;
    }
    return true;
  }
  bool operator!=(const Path_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Path_Response_

// alias to use template instance with default allocator
using Path_Response =
  my_interfaces_pkg::srv::Path_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace my_interfaces_pkg

namespace my_interfaces_pkg
{

namespace srv
{

struct Path
{
  using Request = my_interfaces_pkg::srv::Path_Request;
  using Response = my_interfaces_pkg::srv::Path_Response;
};

}  // namespace srv

}  // namespace my_interfaces_pkg

#endif  // MY_INTERFACES_PKG__SRV__DETAIL__PATH__STRUCT_HPP_
