// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from utmrbc_msgs:msg/DwaInput.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "utmrbc_msgs/msg/dwa_input.hpp"


#ifndef UTMRBC_MSGS__MSG__DETAIL__DWA_INPUT__STRUCT_HPP_
#define UTMRBC_MSGS__MSG__DETAIL__DWA_INPUT__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__utmrbc_msgs__msg__DwaInput __attribute__((deprecated))
#else
# define DEPRECATED__utmrbc_msgs__msg__DwaInput __declspec(deprecated)
#endif

namespace utmrbc_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct DwaInput_
{
  using Type = DwaInput_<ContainerAllocator>;

  explicit DwaInput_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->flags = 0;
      this->xposition = 0.0f;
      this->yposition = 0.0f;
      this->xvel = 0.0f;
      this->yvel = 0.0f;
    }
  }

  explicit DwaInput_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->flags = 0;
      this->xposition = 0.0f;
      this->yposition = 0.0f;
      this->xvel = 0.0f;
      this->yvel = 0.0f;
    }
  }

  // field types and members
  using _flags_type =
    uint8_t;
  _flags_type flags;
  using _xposition_type =
    float;
  _xposition_type xposition;
  using _yposition_type =
    float;
  _yposition_type yposition;
  using _xvel_type =
    float;
  _xvel_type xvel;
  using _yvel_type =
    float;
  _yvel_type yvel;

  // setters for named parameter idiom
  Type & set__flags(
    const uint8_t & _arg)
  {
    this->flags = _arg;
    return *this;
  }
  Type & set__xposition(
    const float & _arg)
  {
    this->xposition = _arg;
    return *this;
  }
  Type & set__yposition(
    const float & _arg)
  {
    this->yposition = _arg;
    return *this;
  }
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
    utmrbc_msgs::msg::DwaInput_<ContainerAllocator> *;
  using ConstRawPtr =
    const utmrbc_msgs::msg::DwaInput_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<utmrbc_msgs::msg::DwaInput_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<utmrbc_msgs::msg::DwaInput_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      utmrbc_msgs::msg::DwaInput_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<utmrbc_msgs::msg::DwaInput_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      utmrbc_msgs::msg::DwaInput_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<utmrbc_msgs::msg::DwaInput_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<utmrbc_msgs::msg::DwaInput_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<utmrbc_msgs::msg::DwaInput_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__utmrbc_msgs__msg__DwaInput
    std::shared_ptr<utmrbc_msgs::msg::DwaInput_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__utmrbc_msgs__msg__DwaInput
    std::shared_ptr<utmrbc_msgs::msg::DwaInput_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const DwaInput_ & other) const
  {
    if (this->flags != other.flags) {
      return false;
    }
    if (this->xposition != other.xposition) {
      return false;
    }
    if (this->yposition != other.yposition) {
      return false;
    }
    if (this->xvel != other.xvel) {
      return false;
    }
    if (this->yvel != other.yvel) {
      return false;
    }
    return true;
  }
  bool operator!=(const DwaInput_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct DwaInput_

// alias to use template instance with default allocator
using DwaInput =
  utmrbc_msgs::msg::DwaInput_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace utmrbc_msgs

#endif  // UTMRBC_MSGS__MSG__DETAIL__DWA_INPUT__STRUCT_HPP_
