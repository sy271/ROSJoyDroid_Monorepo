// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from utmrbc_msgs:msg/Odometry.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "utmrbc_msgs/msg/odometry.hpp"


#ifndef UTMRBC_MSGS__MSG__DETAIL__ODOMETRY__STRUCT_HPP_
#define UTMRBC_MSGS__MSG__DETAIL__ODOMETRY__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__utmrbc_msgs__msg__Odometry __attribute__((deprecated))
#else
# define DEPRECATED__utmrbc_msgs__msg__Odometry __declspec(deprecated)
#endif

namespace utmrbc_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct Odometry_
{
  using Type = Odometry_<ContainerAllocator>;

  explicit Odometry_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->odom_pose_x = 0.0f;
      this->odom_pose_y = 0.0f;
      this->odom_pose_orientation_z = 0.0f;
      this->odom_pose_orientation_w = 0.0f;
      this->imu_angular_vx = 0.0f;
      this->imu_angular_vy = 0.0f;
      this->imu_angular_vz = 0.0f;
      this->imu_linear_ax = 0.0f;
      this->imu_linear_ay = 0.0f;
      this->imu_orientation_x = 0.0f;
      this->imu_orientation_y = 0.0f;
      this->imu_yaw = 0.0f;
    }
  }

  explicit Odometry_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->odom_pose_x = 0.0f;
      this->odom_pose_y = 0.0f;
      this->odom_pose_orientation_z = 0.0f;
      this->odom_pose_orientation_w = 0.0f;
      this->imu_angular_vx = 0.0f;
      this->imu_angular_vy = 0.0f;
      this->imu_angular_vz = 0.0f;
      this->imu_linear_ax = 0.0f;
      this->imu_linear_ay = 0.0f;
      this->imu_orientation_x = 0.0f;
      this->imu_orientation_y = 0.0f;
      this->imu_yaw = 0.0f;
    }
  }

  // field types and members
  using _odom_pose_x_type =
    float;
  _odom_pose_x_type odom_pose_x;
  using _odom_pose_y_type =
    float;
  _odom_pose_y_type odom_pose_y;
  using _odom_pose_orientation_z_type =
    float;
  _odom_pose_orientation_z_type odom_pose_orientation_z;
  using _odom_pose_orientation_w_type =
    float;
  _odom_pose_orientation_w_type odom_pose_orientation_w;
  using _imu_angular_vx_type =
    float;
  _imu_angular_vx_type imu_angular_vx;
  using _imu_angular_vy_type =
    float;
  _imu_angular_vy_type imu_angular_vy;
  using _imu_angular_vz_type =
    float;
  _imu_angular_vz_type imu_angular_vz;
  using _imu_linear_ax_type =
    float;
  _imu_linear_ax_type imu_linear_ax;
  using _imu_linear_ay_type =
    float;
  _imu_linear_ay_type imu_linear_ay;
  using _imu_orientation_x_type =
    float;
  _imu_orientation_x_type imu_orientation_x;
  using _imu_orientation_y_type =
    float;
  _imu_orientation_y_type imu_orientation_y;
  using _imu_yaw_type =
    float;
  _imu_yaw_type imu_yaw;

  // setters for named parameter idiom
  Type & set__odom_pose_x(
    const float & _arg)
  {
    this->odom_pose_x = _arg;
    return *this;
  }
  Type & set__odom_pose_y(
    const float & _arg)
  {
    this->odom_pose_y = _arg;
    return *this;
  }
  Type & set__odom_pose_orientation_z(
    const float & _arg)
  {
    this->odom_pose_orientation_z = _arg;
    return *this;
  }
  Type & set__odom_pose_orientation_w(
    const float & _arg)
  {
    this->odom_pose_orientation_w = _arg;
    return *this;
  }
  Type & set__imu_angular_vx(
    const float & _arg)
  {
    this->imu_angular_vx = _arg;
    return *this;
  }
  Type & set__imu_angular_vy(
    const float & _arg)
  {
    this->imu_angular_vy = _arg;
    return *this;
  }
  Type & set__imu_angular_vz(
    const float & _arg)
  {
    this->imu_angular_vz = _arg;
    return *this;
  }
  Type & set__imu_linear_ax(
    const float & _arg)
  {
    this->imu_linear_ax = _arg;
    return *this;
  }
  Type & set__imu_linear_ay(
    const float & _arg)
  {
    this->imu_linear_ay = _arg;
    return *this;
  }
  Type & set__imu_orientation_x(
    const float & _arg)
  {
    this->imu_orientation_x = _arg;
    return *this;
  }
  Type & set__imu_orientation_y(
    const float & _arg)
  {
    this->imu_orientation_y = _arg;
    return *this;
  }
  Type & set__imu_yaw(
    const float & _arg)
  {
    this->imu_yaw = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    utmrbc_msgs::msg::Odometry_<ContainerAllocator> *;
  using ConstRawPtr =
    const utmrbc_msgs::msg::Odometry_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<utmrbc_msgs::msg::Odometry_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<utmrbc_msgs::msg::Odometry_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      utmrbc_msgs::msg::Odometry_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<utmrbc_msgs::msg::Odometry_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      utmrbc_msgs::msg::Odometry_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<utmrbc_msgs::msg::Odometry_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<utmrbc_msgs::msg::Odometry_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<utmrbc_msgs::msg::Odometry_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__utmrbc_msgs__msg__Odometry
    std::shared_ptr<utmrbc_msgs::msg::Odometry_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__utmrbc_msgs__msg__Odometry
    std::shared_ptr<utmrbc_msgs::msg::Odometry_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Odometry_ & other) const
  {
    if (this->odom_pose_x != other.odom_pose_x) {
      return false;
    }
    if (this->odom_pose_y != other.odom_pose_y) {
      return false;
    }
    if (this->odom_pose_orientation_z != other.odom_pose_orientation_z) {
      return false;
    }
    if (this->odom_pose_orientation_w != other.odom_pose_orientation_w) {
      return false;
    }
    if (this->imu_angular_vx != other.imu_angular_vx) {
      return false;
    }
    if (this->imu_angular_vy != other.imu_angular_vy) {
      return false;
    }
    if (this->imu_angular_vz != other.imu_angular_vz) {
      return false;
    }
    if (this->imu_linear_ax != other.imu_linear_ax) {
      return false;
    }
    if (this->imu_linear_ay != other.imu_linear_ay) {
      return false;
    }
    if (this->imu_orientation_x != other.imu_orientation_x) {
      return false;
    }
    if (this->imu_orientation_y != other.imu_orientation_y) {
      return false;
    }
    if (this->imu_yaw != other.imu_yaw) {
      return false;
    }
    return true;
  }
  bool operator!=(const Odometry_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Odometry_

// alias to use template instance with default allocator
using Odometry =
  utmrbc_msgs::msg::Odometry_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace utmrbc_msgs

#endif  // UTMRBC_MSGS__MSG__DETAIL__ODOMETRY__STRUCT_HPP_
