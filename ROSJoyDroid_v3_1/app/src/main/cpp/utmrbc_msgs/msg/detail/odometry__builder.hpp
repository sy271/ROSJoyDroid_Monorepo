// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from utmrbc_msgs:msg/Odometry.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "utmrbc_msgs/msg/odometry.hpp"


#ifndef UTMRBC_MSGS__MSG__DETAIL__ODOMETRY__BUILDER_HPP_
#define UTMRBC_MSGS__MSG__DETAIL__ODOMETRY__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "utmrbc_msgs/msg/detail/odometry__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace utmrbc_msgs
{

namespace msg
{

namespace builder
{

class Init_Odometry_imu_yaw
{
public:
  explicit Init_Odometry_imu_yaw(::utmrbc_msgs::msg::Odometry & msg)
  : msg_(msg)
  {}
  ::utmrbc_msgs::msg::Odometry imu_yaw(::utmrbc_msgs::msg::Odometry::_imu_yaw_type arg)
  {
    msg_.imu_yaw = std::move(arg);
    return std::move(msg_);
  }

private:
  ::utmrbc_msgs::msg::Odometry msg_;
};

class Init_Odometry_imu_orientation_y
{
public:
  explicit Init_Odometry_imu_orientation_y(::utmrbc_msgs::msg::Odometry & msg)
  : msg_(msg)
  {}
  Init_Odometry_imu_yaw imu_orientation_y(::utmrbc_msgs::msg::Odometry::_imu_orientation_y_type arg)
  {
    msg_.imu_orientation_y = std::move(arg);
    return Init_Odometry_imu_yaw(msg_);
  }

private:
  ::utmrbc_msgs::msg::Odometry msg_;
};

class Init_Odometry_imu_orientation_x
{
public:
  explicit Init_Odometry_imu_orientation_x(::utmrbc_msgs::msg::Odometry & msg)
  : msg_(msg)
  {}
  Init_Odometry_imu_orientation_y imu_orientation_x(::utmrbc_msgs::msg::Odometry::_imu_orientation_x_type arg)
  {
    msg_.imu_orientation_x = std::move(arg);
    return Init_Odometry_imu_orientation_y(msg_);
  }

private:
  ::utmrbc_msgs::msg::Odometry msg_;
};

class Init_Odometry_imu_linear_ay
{
public:
  explicit Init_Odometry_imu_linear_ay(::utmrbc_msgs::msg::Odometry & msg)
  : msg_(msg)
  {}
  Init_Odometry_imu_orientation_x imu_linear_ay(::utmrbc_msgs::msg::Odometry::_imu_linear_ay_type arg)
  {
    msg_.imu_linear_ay = std::move(arg);
    return Init_Odometry_imu_orientation_x(msg_);
  }

private:
  ::utmrbc_msgs::msg::Odometry msg_;
};

class Init_Odometry_imu_linear_ax
{
public:
  explicit Init_Odometry_imu_linear_ax(::utmrbc_msgs::msg::Odometry & msg)
  : msg_(msg)
  {}
  Init_Odometry_imu_linear_ay imu_linear_ax(::utmrbc_msgs::msg::Odometry::_imu_linear_ax_type arg)
  {
    msg_.imu_linear_ax = std::move(arg);
    return Init_Odometry_imu_linear_ay(msg_);
  }

private:
  ::utmrbc_msgs::msg::Odometry msg_;
};

class Init_Odometry_imu_angular_vz
{
public:
  explicit Init_Odometry_imu_angular_vz(::utmrbc_msgs::msg::Odometry & msg)
  : msg_(msg)
  {}
  Init_Odometry_imu_linear_ax imu_angular_vz(::utmrbc_msgs::msg::Odometry::_imu_angular_vz_type arg)
  {
    msg_.imu_angular_vz = std::move(arg);
    return Init_Odometry_imu_linear_ax(msg_);
  }

private:
  ::utmrbc_msgs::msg::Odometry msg_;
};

class Init_Odometry_imu_angular_vy
{
public:
  explicit Init_Odometry_imu_angular_vy(::utmrbc_msgs::msg::Odometry & msg)
  : msg_(msg)
  {}
  Init_Odometry_imu_angular_vz imu_angular_vy(::utmrbc_msgs::msg::Odometry::_imu_angular_vy_type arg)
  {
    msg_.imu_angular_vy = std::move(arg);
    return Init_Odometry_imu_angular_vz(msg_);
  }

private:
  ::utmrbc_msgs::msg::Odometry msg_;
};

class Init_Odometry_imu_angular_vx
{
public:
  explicit Init_Odometry_imu_angular_vx(::utmrbc_msgs::msg::Odometry & msg)
  : msg_(msg)
  {}
  Init_Odometry_imu_angular_vy imu_angular_vx(::utmrbc_msgs::msg::Odometry::_imu_angular_vx_type arg)
  {
    msg_.imu_angular_vx = std::move(arg);
    return Init_Odometry_imu_angular_vy(msg_);
  }

private:
  ::utmrbc_msgs::msg::Odometry msg_;
};

class Init_Odometry_odom_pose_orientation_w
{
public:
  explicit Init_Odometry_odom_pose_orientation_w(::utmrbc_msgs::msg::Odometry & msg)
  : msg_(msg)
  {}
  Init_Odometry_imu_angular_vx odom_pose_orientation_w(::utmrbc_msgs::msg::Odometry::_odom_pose_orientation_w_type arg)
  {
    msg_.odom_pose_orientation_w = std::move(arg);
    return Init_Odometry_imu_angular_vx(msg_);
  }

private:
  ::utmrbc_msgs::msg::Odometry msg_;
};

class Init_Odometry_odom_pose_orientation_z
{
public:
  explicit Init_Odometry_odom_pose_orientation_z(::utmrbc_msgs::msg::Odometry & msg)
  : msg_(msg)
  {}
  Init_Odometry_odom_pose_orientation_w odom_pose_orientation_z(::utmrbc_msgs::msg::Odometry::_odom_pose_orientation_z_type arg)
  {
    msg_.odom_pose_orientation_z = std::move(arg);
    return Init_Odometry_odom_pose_orientation_w(msg_);
  }

private:
  ::utmrbc_msgs::msg::Odometry msg_;
};

class Init_Odometry_odom_pose_y
{
public:
  explicit Init_Odometry_odom_pose_y(::utmrbc_msgs::msg::Odometry & msg)
  : msg_(msg)
  {}
  Init_Odometry_odom_pose_orientation_z odom_pose_y(::utmrbc_msgs::msg::Odometry::_odom_pose_y_type arg)
  {
    msg_.odom_pose_y = std::move(arg);
    return Init_Odometry_odom_pose_orientation_z(msg_);
  }

private:
  ::utmrbc_msgs::msg::Odometry msg_;
};

class Init_Odometry_odom_pose_x
{
public:
  Init_Odometry_odom_pose_x()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Odometry_odom_pose_y odom_pose_x(::utmrbc_msgs::msg::Odometry::_odom_pose_x_type arg)
  {
    msg_.odom_pose_x = std::move(arg);
    return Init_Odometry_odom_pose_y(msg_);
  }

private:
  ::utmrbc_msgs::msg::Odometry msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::utmrbc_msgs::msg::Odometry>()
{
  return utmrbc_msgs::msg::builder::Init_Odometry_odom_pose_x();
}

}  // namespace utmrbc_msgs

#endif  // UTMRBC_MSGS__MSG__DETAIL__ODOMETRY__BUILDER_HPP_
