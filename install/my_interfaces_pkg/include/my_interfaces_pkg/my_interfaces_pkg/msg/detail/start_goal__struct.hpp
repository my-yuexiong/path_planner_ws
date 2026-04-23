// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from my_interfaces_pkg:msg/StartGoal.idl
// generated code does not contain a copyright notice

#ifndef MY_INTERFACES_PKG__MSG__DETAIL__START_GOAL__STRUCT_HPP_
#define MY_INTERFACES_PKG__MSG__DETAIL__START_GOAL__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__my_interfaces_pkg__msg__StartGoal __attribute__((deprecated))
#else
# define DEPRECATED__my_interfaces_pkg__msg__StartGoal __declspec(deprecated)
#endif

namespace my_interfaces_pkg
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct StartGoal_
{
  using Type = StartGoal_<ContainerAllocator>;

  explicit StartGoal_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->start_x = 0l;
      this->start_y = 0l;
      this->goal_x = 0l;
      this->goal_y = 0l;
    }
  }

  explicit StartGoal_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->start_x = 0l;
      this->start_y = 0l;
      this->goal_x = 0l;
      this->goal_y = 0l;
    }
  }

  // field types and members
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
    my_interfaces_pkg::msg::StartGoal_<ContainerAllocator> *;
  using ConstRawPtr =
    const my_interfaces_pkg::msg::StartGoal_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<my_interfaces_pkg::msg::StartGoal_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<my_interfaces_pkg::msg::StartGoal_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      my_interfaces_pkg::msg::StartGoal_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<my_interfaces_pkg::msg::StartGoal_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      my_interfaces_pkg::msg::StartGoal_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<my_interfaces_pkg::msg::StartGoal_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<my_interfaces_pkg::msg::StartGoal_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<my_interfaces_pkg::msg::StartGoal_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__my_interfaces_pkg__msg__StartGoal
    std::shared_ptr<my_interfaces_pkg::msg::StartGoal_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__my_interfaces_pkg__msg__StartGoal
    std::shared_ptr<my_interfaces_pkg::msg::StartGoal_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const StartGoal_ & other) const
  {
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
  bool operator!=(const StartGoal_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct StartGoal_

// alias to use template instance with default allocator
using StartGoal =
  my_interfaces_pkg::msg::StartGoal_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace my_interfaces_pkg

#endif  // MY_INTERFACES_PKG__MSG__DETAIL__START_GOAL__STRUCT_HPP_
