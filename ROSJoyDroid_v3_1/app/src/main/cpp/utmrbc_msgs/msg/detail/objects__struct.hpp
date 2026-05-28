// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from utmrbc_msgs:msg/Objects.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "utmrbc_msgs/msg/objects.hpp"


#ifndef UTMRBC_MSGS__MSG__DETAIL__OBJECTS__STRUCT_HPP_
#define UTMRBC_MSGS__MSG__DETAIL__OBJECTS__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__utmrbc_msgs__msg__Objects __attribute__((deprecated))
#else
# define DEPRECATED__utmrbc_msgs__msg__Objects __declspec(deprecated)
#endif

namespace utmrbc_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct Objects_
{
  using Type = Objects_<ContainerAllocator>;

  explicit Objects_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->basket_x = 0.0f;
      this->basket_y = 0.0f;
      this->opponent1_x = 0.0f;
      this->opponent1_y = 0.0f;
      this->opponent2_x = 0.0f;
      this->opponent2_y = 0.0f;
      this->mate_x = 0.0f;
      this->mate_y = 0.0f;
    }
  }

  explicit Objects_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->basket_x = 0.0f;
      this->basket_y = 0.0f;
      this->opponent1_x = 0.0f;
      this->opponent1_y = 0.0f;
      this->opponent2_x = 0.0f;
      this->opponent2_y = 0.0f;
      this->mate_x = 0.0f;
      this->mate_y = 0.0f;
    }
  }

  // field types and members
  using _basket_x_type =
    float;
  _basket_x_type basket_x;
  using _basket_y_type =
    float;
  _basket_y_type basket_y;
  using _opponent1_x_type =
    float;
  _opponent1_x_type opponent1_x;
  using _opponent1_y_type =
    float;
  _opponent1_y_type opponent1_y;
  using _opponent2_x_type =
    float;
  _opponent2_x_type opponent2_x;
  using _opponent2_y_type =
    float;
  _opponent2_y_type opponent2_y;
  using _mate_x_type =
    float;
  _mate_x_type mate_x;
  using _mate_y_type =
    float;
  _mate_y_type mate_y;

  // setters for named parameter idiom
  Type & set__basket_x(
    const float & _arg)
  {
    this->basket_x = _arg;
    return *this;
  }
  Type & set__basket_y(
    const float & _arg)
  {
    this->basket_y = _arg;
    return *this;
  }
  Type & set__opponent1_x(
    const float & _arg)
  {
    this->opponent1_x = _arg;
    return *this;
  }
  Type & set__opponent1_y(
    const float & _arg)
  {
    this->opponent1_y = _arg;
    return *this;
  }
  Type & set__opponent2_x(
    const float & _arg)
  {
    this->opponent2_x = _arg;
    return *this;
  }
  Type & set__opponent2_y(
    const float & _arg)
  {
    this->opponent2_y = _arg;
    return *this;
  }
  Type & set__mate_x(
    const float & _arg)
  {
    this->mate_x = _arg;
    return *this;
  }
  Type & set__mate_y(
    const float & _arg)
  {
    this->mate_y = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    utmrbc_msgs::msg::Objects_<ContainerAllocator> *;
  using ConstRawPtr =
    const utmrbc_msgs::msg::Objects_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<utmrbc_msgs::msg::Objects_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<utmrbc_msgs::msg::Objects_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      utmrbc_msgs::msg::Objects_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<utmrbc_msgs::msg::Objects_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      utmrbc_msgs::msg::Objects_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<utmrbc_msgs::msg::Objects_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<utmrbc_msgs::msg::Objects_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<utmrbc_msgs::msg::Objects_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__utmrbc_msgs__msg__Objects
    std::shared_ptr<utmrbc_msgs::msg::Objects_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__utmrbc_msgs__msg__Objects
    std::shared_ptr<utmrbc_msgs::msg::Objects_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Objects_ & other) const
  {
    if (this->basket_x != other.basket_x) {
      return false;
    }
    if (this->basket_y != other.basket_y) {
      return false;
    }
    if (this->opponent1_x != other.opponent1_x) {
      return false;
    }
    if (this->opponent1_y != other.opponent1_y) {
      return false;
    }
    if (this->opponent2_x != other.opponent2_x) {
      return false;
    }
    if (this->opponent2_y != other.opponent2_y) {
      return false;
    }
    if (this->mate_x != other.mate_x) {
      return false;
    }
    if (this->mate_y != other.mate_y) {
      return false;
    }
    return true;
  }
  bool operator!=(const Objects_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Objects_

// alias to use template instance with default allocator
using Objects =
  utmrbc_msgs::msg::Objects_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace utmrbc_msgs

#endif  // UTMRBC_MSGS__MSG__DETAIL__OBJECTS__STRUCT_HPP_
