// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from my_interfaces_pkg:msg/Path.idl
// generated code does not contain a copyright notice

#ifndef MY_INTERFACES_PKG__MSG__DETAIL__PATH__STRUCT_HPP_
#define MY_INTERFACES_PKG__MSG__DETAIL__PATH__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__my_interfaces_pkg__msg__Path __attribute__((deprecated))
#else
# define DEPRECATED__my_interfaces_pkg__msg__Path __declspec(deprecated)
#endif

namespace my_interfaces_pkg
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct Path_
{
  using Type = Path_<ContainerAllocator>;

  explicit Path_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->length = 0l;
    }
  }

  explicit Path_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    my_interfaces_pkg::msg::Path_<ContainerAllocator> *;
  using ConstRawPtr =
    const my_interfaces_pkg::msg::Path_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<my_interfaces_pkg::msg::Path_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<my_interfaces_pkg::msg::Path_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      my_interfaces_pkg::msg::Path_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<my_interfaces_pkg::msg::Path_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      my_interfaces_pkg::msg::Path_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<my_interfaces_pkg::msg::Path_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<my_interfaces_pkg::msg::Path_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<my_interfaces_pkg::msg::Path_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__my_interfaces_pkg__msg__Path
    std::shared_ptr<my_interfaces_pkg::msg::Path_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__my_interfaces_pkg__msg__Path
    std::shared_ptr<my_interfaces_pkg::msg::Path_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Path_ & other) const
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
  bool operator!=(const Path_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Path_

// alias to use template instance with default allocator
using Path =
  my_interfaces_pkg::msg::Path_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace my_interfaces_pkg

#endif  // MY_INTERFACES_PKG__MSG__DETAIL__PATH__STRUCT_HPP_
