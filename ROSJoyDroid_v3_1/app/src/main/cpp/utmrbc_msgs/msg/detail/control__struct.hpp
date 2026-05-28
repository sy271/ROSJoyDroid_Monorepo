// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from utmrbc_msgs:msg/Control.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "utmrbc_msgs/msg/control.hpp"


#ifndef UTMRBC_MSGS__MSG__DETAIL__CONTROL__STRUCT_HPP_
#define UTMRBC_MSGS__MSG__DETAIL__CONTROL__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__utmrbc_msgs__msg__Control __attribute__((deprecated))
#else
# define DEPRECATED__utmrbc_msgs__msg__Control __declspec(deprecated)
#endif

namespace utmrbc_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct Control_
{
  using Type = Control_<ContainerAllocator>;

  explicit Control_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->variable1 = 0.0f;
      this->variable2 = 0.0f;
      this->variable3 = 0.0f;
      this->variable4 = 0.0f;
      this->flags = 0;
    }
  }

  explicit Control_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->variable1 = 0.0f;
      this->variable2 = 0.0f;
      this->variable3 = 0.0f;
      this->variable4 = 0.0f;
      this->flags = 0;
    }
  }

  // field types and members
  using _variable1_type =
    float;
  _variable1_type variable1;
  using _variable2_type =
    float;
  _variable2_type variable2;
  using _variable3_type =
    float;
  _variable3_type variable3;
  using _variable4_type =
    float;
  _variable4_type variable4;
  using _flags_type =
    uint8_t;
  _flags_type flags;

  // setters for named parameter idiom
  Type & set__variable1(
    const float & _arg)
  {
    this->variable1 = _arg;
    return *this;
  }
  Type & set__variable2(
    const float & _arg)
  {
    this->variable2 = _arg;
    return *this;
  }
  Type & set__variable3(
    const float & _arg)
  {
    this->variable3 = _arg;
    return *this;
  }
  Type & set__variable4(
    const float & _arg)
  {
    this->variable4 = _arg;
    return *this;
  }
  Type & set__flags(
    const uint8_t & _arg)
  {
    this->flags = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    utmrbc_msgs::msg::Control_<ContainerAllocator> *;
  using ConstRawPtr =
    const utmrbc_msgs::msg::Control_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<utmrbc_msgs::msg::Control_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<utmrbc_msgs::msg::Control_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      utmrbc_msgs::msg::Control_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<utmrbc_msgs::msg::Control_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      utmrbc_msgs::msg::Control_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<utmrbc_msgs::msg::Control_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<utmrbc_msgs::msg::Control_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<utmrbc_msgs::msg::Control_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__utmrbc_msgs__msg__Control
    std::shared_ptr<utmrbc_msgs::msg::Control_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__utmrbc_msgs__msg__Control
    std::shared_ptr<utmrbc_msgs::msg::Control_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Control_ & other) const
  {
    if (this->variable1 != other.variable1) {
      return false;
    }
    if (this->variable2 != other.variable2) {
      return false;
    }
    if (this->variable3 != other.variable3) {
      return false;
    }
    if (this->variable4 != other.variable4) {
      return false;
    }
    if (this->flags != other.flags) {
      return false;
    }
    return true;
  }
  bool operator!=(const Control_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Control_

// alias to use template instance with default allocator
using Control =
  utmrbc_msgs::msg::Control_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace utmrbc_msgs

#endif  // UTMRBC_MSGS__MSG__DETAIL__CONTROL__STRUCT_HPP_
