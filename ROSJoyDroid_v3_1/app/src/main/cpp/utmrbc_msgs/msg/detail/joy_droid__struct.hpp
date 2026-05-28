// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from utmrbc_msgs:msg/JoyDroid.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "utmrbc_msgs/msg/joy_droid.hpp"


#ifndef UTMRBC_MSGS__MSG__DETAIL__JOY_DROID__STRUCT_HPP_
#define UTMRBC_MSGS__MSG__DETAIL__JOY_DROID__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__utmrbc_msgs__msg__JoyDroid __attribute__((deprecated))
#else
# define DEPRECATED__utmrbc_msgs__msg__JoyDroid __declspec(deprecated)
#endif

namespace utmrbc_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct JoyDroid_
{
  using Type = JoyDroid_<ContainerAllocator>;

  explicit JoyDroid_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->joy_rx = 0;
      this->joy_ry = 0;
      this->joy_lx = 0;
      this->joy_ly = 0;
      this->r2 = 0;
      this->l2 = 0;
      this->mode = 0;
      this->buttons = 0;
      this->touchx = 0.0f;
      this->touchy = 0.0f;
    }
  }

  explicit JoyDroid_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->joy_rx = 0;
      this->joy_ry = 0;
      this->joy_lx = 0;
      this->joy_ly = 0;
      this->r2 = 0;
      this->l2 = 0;
      this->mode = 0;
      this->buttons = 0;
      this->touchx = 0.0f;
      this->touchy = 0.0f;
    }
  }

  // field types and members
  using _joy_rx_type =
    uint8_t;
  _joy_rx_type joy_rx;
  using _joy_ry_type =
    uint8_t;
  _joy_ry_type joy_ry;
  using _joy_lx_type =
    uint8_t;
  _joy_lx_type joy_lx;
  using _joy_ly_type =
    uint8_t;
  _joy_ly_type joy_ly;
  using _r2_type =
    uint8_t;
  _r2_type r2;
  using _l2_type =
    uint8_t;
  _l2_type l2;
  using _mode_type =
    uint8_t;
  _mode_type mode;
  using _buttons_type =
    int16_t;
  _buttons_type buttons;
  using _touchx_type =
    float;
  _touchx_type touchx;
  using _touchy_type =
    float;
  _touchy_type touchy;

  // setters for named parameter idiom
  Type & set__joy_rx(
    const uint8_t & _arg)
  {
    this->joy_rx = _arg;
    return *this;
  }
  Type & set__joy_ry(
    const uint8_t & _arg)
  {
    this->joy_ry = _arg;
    return *this;
  }
  Type & set__joy_lx(
    const uint8_t & _arg)
  {
    this->joy_lx = _arg;
    return *this;
  }
  Type & set__joy_ly(
    const uint8_t & _arg)
  {
    this->joy_ly = _arg;
    return *this;
  }
  Type & set__r2(
    const uint8_t & _arg)
  {
    this->r2 = _arg;
    return *this;
  }
  Type & set__l2(
    const uint8_t & _arg)
  {
    this->l2 = _arg;
    return *this;
  }
  Type & set__mode(
    const uint8_t & _arg)
  {
    this->mode = _arg;
    return *this;
  }
  Type & set__buttons(
    const int16_t & _arg)
  {
    this->buttons = _arg;
    return *this;
  }
  Type & set__touchx(
    const float & _arg)
  {
    this->touchx = _arg;
    return *this;
  }
  Type & set__touchy(
    const float & _arg)
  {
    this->touchy = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    utmrbc_msgs::msg::JoyDroid_<ContainerAllocator> *;
  using ConstRawPtr =
    const utmrbc_msgs::msg::JoyDroid_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<utmrbc_msgs::msg::JoyDroid_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<utmrbc_msgs::msg::JoyDroid_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      utmrbc_msgs::msg::JoyDroid_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<utmrbc_msgs::msg::JoyDroid_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      utmrbc_msgs::msg::JoyDroid_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<utmrbc_msgs::msg::JoyDroid_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<utmrbc_msgs::msg::JoyDroid_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<utmrbc_msgs::msg::JoyDroid_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__utmrbc_msgs__msg__JoyDroid
    std::shared_ptr<utmrbc_msgs::msg::JoyDroid_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__utmrbc_msgs__msg__JoyDroid
    std::shared_ptr<utmrbc_msgs::msg::JoyDroid_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const JoyDroid_ & other) const
  {
    if (this->joy_rx != other.joy_rx) {
      return false;
    }
    if (this->joy_ry != other.joy_ry) {
      return false;
    }
    if (this->joy_lx != other.joy_lx) {
      return false;
    }
    if (this->joy_ly != other.joy_ly) {
      return false;
    }
    if (this->r2 != other.r2) {
      return false;
    }
    if (this->l2 != other.l2) {
      return false;
    }
    if (this->mode != other.mode) {
      return false;
    }
    if (this->buttons != other.buttons) {
      return false;
    }
    if (this->touchx != other.touchx) {
      return false;
    }
    if (this->touchy != other.touchy) {
      return false;
    }
    return true;
  }
  bool operator!=(const JoyDroid_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct JoyDroid_

// alias to use template instance with default allocator
using JoyDroid =
  utmrbc_msgs::msg::JoyDroid_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace utmrbc_msgs

#endif  // UTMRBC_MSGS__MSG__DETAIL__JOY_DROID__STRUCT_HPP_
