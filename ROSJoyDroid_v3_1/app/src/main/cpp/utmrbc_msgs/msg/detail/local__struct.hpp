// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from utmrbc_msgs:msg/Local.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "utmrbc_msgs/msg/local.hpp"


#ifndef UTMRBC_MSGS__MSG__DETAIL__LOCAL__STRUCT_HPP_
#define UTMRBC_MSGS__MSG__DETAIL__LOCAL__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__utmrbc_msgs__msg__Local __attribute__((deprecated))
#else
# define DEPRECATED__utmrbc_msgs__msg__Local __declspec(deprecated)
#endif

namespace utmrbc_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct Local_
{
  using Type = Local_<ContainerAllocator>;

  explicit Local_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->local_x = 0.0f;
      this->local_y = 0.0f;
    }
  }

  explicit Local_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->local_x = 0.0f;
      this->local_y = 0.0f;
    }
  }

  // field types and members
  using _local_x_type =
    float;
  _local_x_type local_x;
  using _local_y_type =
    float;
  _local_y_type local_y;

  // setters for named parameter idiom
  Type & set__local_x(
    const float & _arg)
  {
    this->local_x = _arg;
    return *this;
  }
  Type & set__local_y(
    const float & _arg)
  {
    this->local_y = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    utmrbc_msgs::msg::Local_<ContainerAllocator> *;
  using ConstRawPtr =
    const utmrbc_msgs::msg::Local_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<utmrbc_msgs::msg::Local_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<utmrbc_msgs::msg::Local_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      utmrbc_msgs::msg::Local_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<utmrbc_msgs::msg::Local_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      utmrbc_msgs::msg::Local_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<utmrbc_msgs::msg::Local_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<utmrbc_msgs::msg::Local_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<utmrbc_msgs::msg::Local_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__utmrbc_msgs__msg__Local
    std::shared_ptr<utmrbc_msgs::msg::Local_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__utmrbc_msgs__msg__Local
    std::shared_ptr<utmrbc_msgs::msg::Local_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Local_ & other) const
  {
    if (this->local_x != other.local_x) {
      return false;
    }
    if (this->local_y != other.local_y) {
      return false;
    }
    return true;
  }
  bool operator!=(const Local_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Local_

// alias to use template instance with default allocator
using Local =
  utmrbc_msgs::msg::Local_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace utmrbc_msgs

#endif  // UTMRBC_MSGS__MSG__DETAIL__LOCAL__STRUCT_HPP_
