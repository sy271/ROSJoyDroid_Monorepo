// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from utmrbc_msgs:msg/DwaOutput.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "utmrbc_msgs/msg/dwa_output.hpp"


#ifndef UTMRBC_MSGS__MSG__DETAIL__DWA_OUTPUT__STRUCT_HPP_
#define UTMRBC_MSGS__MSG__DETAIL__DWA_OUTPUT__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__utmrbc_msgs__msg__DwaOutput __attribute__((deprecated))
#else
# define DEPRECATED__utmrbc_msgs__msg__DwaOutput __declspec(deprecated)
#endif

namespace utmrbc_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct DwaOutput_
{
  using Type = DwaOutput_<ContainerAllocator>;

  explicit DwaOutput_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->xvel = 0.0f;
      this->yvel = 0.0f;
    }
  }

  explicit DwaOutput_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->xvel = 0.0f;
      this->yvel = 0.0f;
    }
  }

  // field types and members
  using _xvel_type =
    float;
  _xvel_type xvel;
  using _yvel_type =
    float;
  _yvel_type yvel;

  // setters for named parameter idiom
  Type & set__xvel(
    const float & _arg)
  {
    this->xvel = _arg;
    return *this;
  }
  Type & set__yvel(
    const float & _arg)
  {
    this->yvel = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    utmrbc_msgs::msg::DwaOutput_<ContainerAllocator> *;
  using ConstRawPtr =
    const utmrbc_msgs::msg::DwaOutput_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<utmrbc_msgs::msg::DwaOutput_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<utmrbc_msgs::msg::DwaOutput_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      utmrbc_msgs::msg::DwaOutput_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<utmrbc_msgs::msg::DwaOutput_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      utmrbc_msgs::msg::DwaOutput_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<utmrbc_msgs::msg::DwaOutput_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<utmrbc_msgs::msg::DwaOutput_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<utmrbc_msgs::msg::DwaOutput_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__utmrbc_msgs__msg__DwaOutput
    std::shared_ptr<utmrbc_msgs::msg::DwaOutput_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__utmrbc_msgs__msg__DwaOutput
    std::shared_ptr<utmrbc_msgs::msg::DwaOutput_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const DwaOutput_ & other) const
  {
    if (this->xvel != other.xvel) {
      return false;
    }
    if (this->yvel != other.yvel) {
      return false;
    }
    return true;
  }
  bool operator!=(const DwaOutput_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct DwaOutput_

// alias to use template instance with default allocator
using DwaOutput =
  utmrbc_msgs::msg::DwaOutput_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace utmrbc_msgs

#endif  // UTMRBC_MSGS__MSG__DETAIL__DWA_OUTPUT__STRUCT_HPP_
