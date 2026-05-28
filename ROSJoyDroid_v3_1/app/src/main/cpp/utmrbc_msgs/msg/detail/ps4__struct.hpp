// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from utmrbc_msgs:msg/Ps4.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "utmrbc_msgs/msg/ps4.hpp"


#ifndef UTMRBC_MSGS__MSG__DETAIL__PS4__STRUCT_HPP_
#define UTMRBC_MSGS__MSG__DETAIL__PS4__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__utmrbc_msgs__msg__Ps4 __attribute__((deprecated))
#else
# define DEPRECATED__utmrbc_msgs__msg__Ps4 __declspec(deprecated)
#endif

namespace utmrbc_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct Ps4_
{
  using Type = Ps4_<ContainerAllocator>;

  explicit Ps4_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->axes1 = 0;
      this->axes2 = 0;
      this->axes3 = 0;
      this->axes4 = 0;
      this->axes5 = 0;
      this->axes6 = 0;
      this->axes7 = 0;
      this->axes8 = 0;
      this->buttons = 0;
    }
  }

  explicit Ps4_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->axes1 = 0;
      this->axes2 = 0;
      this->axes3 = 0;
      this->axes4 = 0;
      this->axes5 = 0;
      this->axes6 = 0;
      this->axes7 = 0;
      this->axes8 = 0;
      this->buttons = 0;
    }
  }

  // field types and members
  using _axes_type =
    std::vector<uint8_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<uint8_t>>;
  _axes_type axes;
  using _axes1_type =
    uint8_t;
  _axes1_type axes1;
  using _axes2_type =
    uint8_t;
  _axes2_type axes2;
  using _axes3_type =
    uint8_t;
  _axes3_type axes3;
  using _axes4_type =
    uint8_t;
  _axes4_type axes4;
  using _axes5_type =
    uint8_t;
  _axes5_type axes5;
  using _axes6_type =
    uint8_t;
  _axes6_type axes6;
  using _axes7_type =
    uint8_t;
  _axes7_type axes7;
  using _axes8_type =
    uint8_t;
  _axes8_type axes8;
  using _buttons_type =
    int16_t;
  _buttons_type buttons;

  // setters for named parameter idiom
  Type & set__axes(
    const std::vector<uint8_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<uint8_t>> & _arg)
  {
    this->axes = _arg;
    return *this;
  }
  Type & set__axes1(
    const uint8_t & _arg)
  {
    this->axes1 = _arg;
    return *this;
  }
  Type & set__axes2(
    const uint8_t & _arg)
  {
    this->axes2 = _arg;
    return *this;
  }
  Type & set__axes3(
    const uint8_t & _arg)
  {
    this->axes3 = _arg;
    return *this;
  }
  Type & set__axes4(
    const uint8_t & _arg)
  {
    this->axes4 = _arg;
    return *this;
  }
  Type & set__axes5(
    const uint8_t & _arg)
  {
    this->axes5 = _arg;
    return *this;
  }
  Type & set__axes6(
    const uint8_t & _arg)
  {
    this->axes6 = _arg;
    return *this;
  }
  Type & set__axes7(
    const uint8_t & _arg)
  {
    this->axes7 = _arg;
    return *this;
  }
  Type & set__axes8(
    const uint8_t & _arg)
  {
    this->axes8 = _arg;
    return *this;
  }
  Type & set__buttons(
    const int16_t & _arg)
  {
    this->buttons = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    utmrbc_msgs::msg::Ps4_<ContainerAllocator> *;
  using ConstRawPtr =
    const utmrbc_msgs::msg::Ps4_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<utmrbc_msgs::msg::Ps4_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<utmrbc_msgs::msg::Ps4_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      utmrbc_msgs::msg::Ps4_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<utmrbc_msgs::msg::Ps4_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      utmrbc_msgs::msg::Ps4_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<utmrbc_msgs::msg::Ps4_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<utmrbc_msgs::msg::Ps4_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<utmrbc_msgs::msg::Ps4_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__utmrbc_msgs__msg__Ps4
    std::shared_ptr<utmrbc_msgs::msg::Ps4_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__utmrbc_msgs__msg__Ps4
    std::shared_ptr<utmrbc_msgs::msg::Ps4_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Ps4_ & other) const
  {
    if (this->axes != other.axes) {
      return false;
    }
    if (this->axes1 != other.axes1) {
      return false;
    }
    if (this->axes2 != other.axes2) {
      return false;
    }
    if (this->axes3 != other.axes3) {
      return false;
    }
    if (this->axes4 != other.axes4) {
      return false;
    }
    if (this->axes5 != other.axes5) {
      return false;
    }
    if (this->axes6 != other.axes6) {
      return false;
    }
    if (this->axes7 != other.axes7) {
      return false;
    }
    if (this->axes8 != other.axes8) {
      return false;
    }
    if (this->buttons != other.buttons) {
      return false;
    }
    return true;
  }
  bool operator!=(const Ps4_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Ps4_

// alias to use template instance with default allocator
using Ps4 =
  utmrbc_msgs::msg::Ps4_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace utmrbc_msgs

#endif  // UTMRBC_MSGS__MSG__DETAIL__PS4__STRUCT_HPP_
