// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from utmrbc_msgs:msg/Ps4Feedback.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "utmrbc_msgs/msg/ps4_feedback.hpp"


#ifndef UTMRBC_MSGS__MSG__DETAIL__PS4_FEEDBACK__STRUCT_HPP_
#define UTMRBC_MSGS__MSG__DETAIL__PS4_FEEDBACK__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__utmrbc_msgs__msg__Ps4Feedback __attribute__((deprecated))
#else
# define DEPRECATED__utmrbc_msgs__msg__Ps4Feedback __declspec(deprecated)
#endif

namespace utmrbc_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct Ps4Feedback_
{
  using Type = Ps4Feedback_<ContainerAllocator>;

  explicit Ps4Feedback_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->type = 0;
      this->id = 0;
      this->intensity = 0.0f;
    }
  }

  explicit Ps4Feedback_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->type = 0;
      this->id = 0;
      this->intensity = 0.0f;
    }
  }

  // field types and members
  using _type_type =
    uint8_t;
  _type_type type;
  using _id_type =
    uint8_t;
  _id_type id;
  using _intensity_type =
    float;
  _intensity_type intensity;

  // setters for named parameter idiom
  Type & set__type(
    const uint8_t & _arg)
  {
    this->type = _arg;
    return *this;
  }
  Type & set__id(
    const uint8_t & _arg)
  {
    this->id = _arg;
    return *this;
  }
  Type & set__intensity(
    const float & _arg)
  {
    this->intensity = _arg;
    return *this;
  }

  // constant declarations
  static constexpr uint8_t TYPE_LED =
    0u;
  static constexpr uint8_t TYPE_RUMBLE =
    1u;
  static constexpr uint8_t TYPE_BUZZER =
    2u;

  // pointer types
  using RawPtr =
    utmrbc_msgs::msg::Ps4Feedback_<ContainerAllocator> *;
  using ConstRawPtr =
    const utmrbc_msgs::msg::Ps4Feedback_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<utmrbc_msgs::msg::Ps4Feedback_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<utmrbc_msgs::msg::Ps4Feedback_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      utmrbc_msgs::msg::Ps4Feedback_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<utmrbc_msgs::msg::Ps4Feedback_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      utmrbc_msgs::msg::Ps4Feedback_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<utmrbc_msgs::msg::Ps4Feedback_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<utmrbc_msgs::msg::Ps4Feedback_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<utmrbc_msgs::msg::Ps4Feedback_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__utmrbc_msgs__msg__Ps4Feedback
    std::shared_ptr<utmrbc_msgs::msg::Ps4Feedback_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__utmrbc_msgs__msg__Ps4Feedback
    std::shared_ptr<utmrbc_msgs::msg::Ps4Feedback_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Ps4Feedback_ & other) const
  {
    if (this->type != other.type) {
      return false;
    }
    if (this->id != other.id) {
      return false;
    }
    if (this->intensity != other.intensity) {
      return false;
    }
    return true;
  }
  bool operator!=(const Ps4Feedback_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Ps4Feedback_

// alias to use template instance with default allocator
using Ps4Feedback =
  utmrbc_msgs::msg::Ps4Feedback_<std::allocator<void>>;

// constant definitions
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t Ps4Feedback_<ContainerAllocator>::TYPE_LED;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t Ps4Feedback_<ContainerAllocator>::TYPE_RUMBLE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t Ps4Feedback_<ContainerAllocator>::TYPE_BUZZER;
#endif  // __cplusplus < 201703L

}  // namespace msg

}  // namespace utmrbc_msgs

#endif  // UTMRBC_MSGS__MSG__DETAIL__PS4_FEEDBACK__STRUCT_HPP_
