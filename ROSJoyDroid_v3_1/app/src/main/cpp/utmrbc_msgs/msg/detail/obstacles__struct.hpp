// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from utmrbc_msgs:msg/Obstacles.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "utmrbc_msgs/msg/obstacles.hpp"


#ifndef UTMRBC_MSGS__MSG__DETAIL__OBSTACLES__STRUCT_HPP_
#define UTMRBC_MSGS__MSG__DETAIL__OBSTACLES__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__utmrbc_msgs__msg__Obstacles __attribute__((deprecated))
#else
# define DEPRECATED__utmrbc_msgs__msg__Obstacles __declspec(deprecated)
#endif

namespace utmrbc_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct Obstacles_
{
  using Type = Obstacles_<ContainerAllocator>;

  explicit Obstacles_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->obsnum = 0;
      this->obs1x = 0.0f;
      this->obs1y = 0.0f;
      this->obs2x = 0.0f;
      this->obs2y = 0.0f;
      this->obs3x = 0.0f;
      this->obs3y = 0.0f;
    }
  }

  explicit Obstacles_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->obsnum = 0;
      this->obs1x = 0.0f;
      this->obs1y = 0.0f;
      this->obs2x = 0.0f;
      this->obs2y = 0.0f;
      this->obs3x = 0.0f;
      this->obs3y = 0.0f;
    }
  }

  // field types and members
  using _obsnum_type =
    uint8_t;
  _obsnum_type obsnum;
  using _obs1x_type =
    float;
  _obs1x_type obs1x;
  using _obs1y_type =
    float;
  _obs1y_type obs1y;
  using _obs2x_type =
    float;
  _obs2x_type obs2x;
  using _obs2y_type =
    float;
  _obs2y_type obs2y;
  using _obs3x_type =
    float;
  _obs3x_type obs3x;
  using _obs3y_type =
    float;
  _obs3y_type obs3y;

  // setters for named parameter idiom
  Type & set__obsnum(
    const uint8_t & _arg)
  {
    this->obsnum = _arg;
    return *this;
  }
  Type & set__obs1x(
    const float & _arg)
  {
    this->obs1x = _arg;
    return *this;
  }
  Type & set__obs1y(
    const float & _arg)
  {
    this->obs1y = _arg;
    return *this;
  }
  Type & set__obs2x(
    const float & _arg)
  {
    this->obs2x = _arg;
    return *this;
  }
  Type & set__obs2y(
    const float & _arg)
  {
    this->obs2y = _arg;
    return *this;
  }
  Type & set__obs3x(
    const float & _arg)
  {
    this->obs3x = _arg;
    return *this;
  }
  Type & set__obs3y(
    const float & _arg)
  {
    this->obs3y = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    utmrbc_msgs::msg::Obstacles_<ContainerAllocator> *;
  using ConstRawPtr =
    const utmrbc_msgs::msg::Obstacles_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<utmrbc_msgs::msg::Obstacles_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<utmrbc_msgs::msg::Obstacles_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      utmrbc_msgs::msg::Obstacles_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<utmrbc_msgs::msg::Obstacles_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      utmrbc_msgs::msg::Obstacles_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<utmrbc_msgs::msg::Obstacles_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<utmrbc_msgs::msg::Obstacles_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<utmrbc_msgs::msg::Obstacles_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__utmrbc_msgs__msg__Obstacles
    std::shared_ptr<utmrbc_msgs::msg::Obstacles_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__utmrbc_msgs__msg__Obstacles
    std::shared_ptr<utmrbc_msgs::msg::Obstacles_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Obstacles_ & other) const
  {
    if (this->obsnum != other.obsnum) {
      return false;
    }
    if (this->obs1x != other.obs1x) {
      return false;
    }
    if (this->obs1y != other.obs1y) {
      return false;
    }
    if (this->obs2x != other.obs2x) {
      return false;
    }
    if (this->obs2y != other.obs2y) {
      return false;
    }
    if (this->obs3x != other.obs3x) {
      return false;
    }
    if (this->obs3y != other.obs3y) {
      return false;
    }
    return true;
  }
  bool operator!=(const Obstacles_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Obstacles_

// alias to use template instance with default allocator
using Obstacles =
  utmrbc_msgs::msg::Obstacles_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace utmrbc_msgs

#endif  // UTMRBC_MSGS__MSG__DETAIL__OBSTACLES__STRUCT_HPP_
