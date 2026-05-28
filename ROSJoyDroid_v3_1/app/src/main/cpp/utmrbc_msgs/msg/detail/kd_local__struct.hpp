// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from utmrbc_msgs:msg/KdLocal.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "utmrbc_msgs/msg/kd_local.hpp"


#ifndef UTMRBC_MSGS__MSG__DETAIL__KD_LOCAL__STRUCT_HPP_
#define UTMRBC_MSGS__MSG__DETAIL__KD_LOCAL__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__utmrbc_msgs__msg__KdLocal __attribute__((deprecated))
#else
# define DEPRECATED__utmrbc_msgs__msg__KdLocal __declspec(deprecated)
#endif

namespace utmrbc_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct KdLocal_
{
  using Type = KdLocal_<ContainerAllocator>;

  explicit KdLocal_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->local_x = 0.0f;
      this->local_y = 0.0f;
      this->l_laser = 0.0f;
      this->r_laser = 0.0f;
    }
  }

  explicit KdLocal_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->local_x = 0.0f;
      this->local_y = 0.0f;
      this->l_laser = 0.0f;
      this->r_laser = 0.0f;
    }
  }

  // field types and members
  using _local_x_type =
    float;
  _local_x_type local_x;
  using _local_y_type =
    float;
  _local_y_type local_y;
  using _l_laser_type =
    float;
  _l_laser_type l_laser;
  using _r_laser_type =
    float;
  _r_laser_type r_laser;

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
  Type & set__l_laser(
    const float & _arg)
  {
    this->l_laser = _arg;
    return *this;
  }
  Type & set__r_laser(
    const float & _arg)
  {
    this->r_laser = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    utmrbc_msgs::msg::KdLocal_<ContainerAllocator> *;
  using ConstRawPtr =
    const utmrbc_msgs::msg::KdLocal_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<utmrbc_msgs::msg::KdLocal_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<utmrbc_msgs::msg::KdLocal_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      utmrbc_msgs::msg::KdLocal_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<utmrbc_msgs::msg::KdLocal_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      utmrbc_msgs::msg::KdLocal_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<utmrbc_msgs::msg::KdLocal_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<utmrbc_msgs::msg::KdLocal_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<utmrbc_msgs::msg::KdLocal_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__utmrbc_msgs__msg__KdLocal
    std::shared_ptr<utmrbc_msgs::msg::KdLocal_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__utmrbc_msgs__msg__KdLocal
    std::shared_ptr<utmrbc_msgs::msg::KdLocal_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const KdLocal_ & other) const
  {
    if (this->local_x != other.local_x) {
      return false;
    }
    if (this->local_y != other.local_y) {
      return false;
    }
    if (this->l_laser != other.l_laser) {
      return false;
    }
    if (this->r_laser != other.r_laser) {
      return false;
    }
    return true;
  }
  bool operator!=(const KdLocal_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct KdLocal_

// alias to use template instance with default allocator
using KdLocal =
  utmrbc_msgs::msg::KdLocal_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace utmrbc_msgs

#endif  // UTMRBC_MSGS__MSG__DETAIL__KD_LOCAL__STRUCT_HPP_
