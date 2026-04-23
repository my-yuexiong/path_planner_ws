// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from my_interfaces_pkg:msg/GridMap.idl
// generated code does not contain a copyright notice

#ifndef MY_INTERFACES_PKG__MSG__DETAIL__GRID_MAP__STRUCT_HPP_
#define MY_INTERFACES_PKG__MSG__DETAIL__GRID_MAP__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__my_interfaces_pkg__msg__GridMap __attribute__((deprecated))
#else
# define DEPRECATED__my_interfaces_pkg__msg__GridMap __declspec(deprecated)
#endif

namespace my_interfaces_pkg
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct GridMap_
{
  using Type = GridMap_<ContainerAllocator>;

  explicit GridMap_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->width = 0l;
      this->height = 0l;
    }
  }

  explicit GridMap_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->width = 0l;
      this->height = 0l;
    }
  }

  // field types and members
  using _width_type =
    int32_t;
  _width_type width;
  using _height_type =
    int32_t;
  _height_type height;
  using _data_type =
    std::vector<int32_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int32_t>>;
  _data_type data;

  // setters for named parameter idiom
  Type & set__width(
    const int32_t & _arg)
  {
    this->width = _arg;
    return *this;
  }
  Type & set__height(
    const int32_t & _arg)
  {
    this->height = _arg;
    return *this;
  }
  Type & set__data(
    const std::vector<int32_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int32_t>> & _arg)
  {
    this->data = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    my_interfaces_pkg::msg::GridMap_<ContainerAllocator> *;
  using ConstRawPtr =
    const my_interfaces_pkg::msg::GridMap_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<my_interfaces_pkg::msg::GridMap_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<my_interfaces_pkg::msg::GridMap_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      my_interfaces_pkg::msg::GridMap_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<my_interfaces_pkg::msg::GridMap_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      my_interfaces_pkg::msg::GridMap_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<my_interfaces_pkg::msg::GridMap_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<my_interfaces_pkg::msg::GridMap_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<my_interfaces_pkg::msg::GridMap_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__my_interfaces_pkg__msg__GridMap
    std::shared_ptr<my_interfaces_pkg::msg::GridMap_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__my_interfaces_pkg__msg__GridMap
    std::shared_ptr<my_interfaces_pkg::msg::GridMap_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const GridMap_ & other) const
  {
    if (this->width != other.width) {
      return false;
    }
    if (this->height != other.height) {
      return false;
    }
    if (this->data != other.data) {
      return false;
    }
    return true;
  }
  bool operator!=(const GridMap_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct GridMap_

// alias to use template instance with default allocator
using GridMap =
  my_interfaces_pkg::msg::GridMap_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace my_interfaces_pkg

#endif  // MY_INTERFACES_PKG__MSG__DETAIL__GRID_MAP__STRUCT_HPP_
