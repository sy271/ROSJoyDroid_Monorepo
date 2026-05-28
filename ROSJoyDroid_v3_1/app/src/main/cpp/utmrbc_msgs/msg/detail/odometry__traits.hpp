// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from utmrbc_msgs:msg/Odometry.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "utmrbc_msgs/msg/odometry.hpp"


#ifndef UTMRBC_MSGS__MSG__DETAIL__ODOMETRY__TRAITS_HPP_
#define UTMRBC_MSGS__MSG__DETAIL__ODOMETRY__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "utmrbc_msgs/msg/detail/odometry__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace utmrbc_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const Odometry & msg,
  std::ostream & out)
{
  out << "{";
  // member: odom_pose_x
  {
    out << "odom_pose_x: ";
    rosidl_generator_traits::value_to_yaml(msg.odom_pose_x, out);
    out << ", ";
  }

  // member: odom_pose_y
  {
    out << "odom_pose_y: ";
    rosidl_generator_traits::value_to_yaml(msg.odom_pose_y, out);
    out << ", ";
  }

  // member: odom_pose_orientation_z
  {
    out << "odom_pose_orientation_z: ";
    rosidl_generator_traits::value_to_yaml(msg.odom_pose_orientation_z, out);
    out << ", ";
  }

  // member: odom_pose_orientation_w
  {
    out << "odom_pose_orientation_w: ";
    rosidl_generator_traits::value_to_yaml(msg.odom_pose_orientation_w, out);
    out << ", ";
  }

  // member: imu_angular_vx
  {
    out << "imu_angular_vx: ";
    rosidl_generator_traits::value_to_yaml(msg.imu_angular_vx, out);
    out << ", ";
  }

  // member: imu_angular_vy
  {
    out << "imu_angular_vy: ";
    rosidl_generator_traits::value_to_yaml(msg.imu_angular_vy, out);
    out << ", ";
  }

  // member: imu_angular_vz
  {
    out << "imu_angular_vz: ";
    rosidl_generator_traits::value_to_yaml(msg.imu_angular_vz, out);
    out << ", ";
  }

  // member: imu_linear_ax
  {
    out << "imu_linear_ax: ";
    rosidl_generator_traits::value_to_yaml(msg.imu_linear_ax, out);
    out << ", ";
  }

  // member: imu_linear_ay
  {
    out << "imu_linear_ay: ";
    rosidl_generator_traits::value_to_yaml(msg.imu_linear_ay, out);
    out << ", ";
  }

  // member: imu_orientation_x
  {
    out << "imu_orientation_x: ";
    rosidl_generator_traits::value_to_yaml(msg.imu_orientation_x, out);
    out << ", ";
  }

  // member: imu_orientation_y
  {
    out << "imu_orientation_y: ";
    rosidl_generator_traits::value_to_yaml(msg.imu_orientation_y, out);
    out << ", ";
  }

  // member: imu_yaw
  {
    out << "imu_yaw: ";
    rosidl_generator_traits::value_to_yaml(msg.imu_yaw, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const Odometry & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: odom_pose_x
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "odom_pose_x: ";
    rosidl_generator_traits::value_to_yaml(msg.odom_pose_x, out);
    out << "\n";
  }

  // member: odom_pose_y
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "odom_pose_y: ";
    rosidl_generator_traits::value_to_yaml(msg.odom_pose_y, out);
    out << "\n";
  }

  // member: odom_pose_orientation_z
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "odom_pose_orientation_z: ";
    rosidl_generator_traits::value_to_yaml(msg.odom_pose_orientation_z, out);
    out << "\n";
  }

  // member: odom_pose_orientation_w
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "odom_pose_orientation_w: ";
    rosidl_generator_traits::value_to_yaml(msg.odom_pose_orientation_w, out);
    out << "\n";
  }

  // member: imu_angular_vx
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "imu_angular_vx: ";
    rosidl_generator_traits::value_to_yaml(msg.imu_angular_vx, out);
    out << "\n";
  }

  // member: imu_angular_vy
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "imu_angular_vy: ";
    rosidl_generator_traits::value_to_yaml(msg.imu_angular_vy, out);
    out << "\n";
  }

  // member: imu_angular_vz
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "imu_angular_vz: ";
    rosidl_generator_traits::value_to_yaml(msg.imu_angular_vz, out);
    out << "\n";
  }

  // member: imu_linear_ax
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "imu_linear_ax: ";
    rosidl_generator_traits::value_to_yaml(msg.imu_linear_ax, out);
    out << "\n";
  }

  // member: imu_linear_ay
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "imu_linear_ay: ";
    rosidl_generator_traits::value_to_yaml(msg.imu_linear_ay, out);
    out << "\n";
  }

  // member: imu_orientation_x
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "imu_orientation_x: ";
    rosidl_generator_traits::value_to_yaml(msg.imu_orientation_x, out);
    out << "\n";
  }

  // member: imu_orientation_y
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "imu_orientation_y: ";
    rosidl_generator_traits::value_to_yaml(msg.imu_orientation_y, out);
    out << "\n";
  }

  // member: imu_yaw
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "imu_yaw: ";
    rosidl_generator_traits::value_to_yaml(msg.imu_yaw, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const Odometry & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace utmrbc_msgs

namespace rosidl_generator_traits
{

[[deprecated("use utmrbc_msgs::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const utmrbc_msgs::msg::Odometry & msg,
  std::ostream & out, size_t indentation = 0)
{
  utmrbc_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use utmrbc_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const utmrbc_msgs::msg::Odometry & msg)
{
  return utmrbc_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<utmrbc_msgs::msg::Odometry>()
{
  return "utmrbc_msgs::msg::Odometry";
}

template<>
inline const char * name<utmrbc_msgs::msg::Odometry>()
{
  return "utmrbc_msgs/msg/Odometry";
}

template<>
struct has_fixed_size<utmrbc_msgs::msg::Odometry>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<utmrbc_msgs::msg::Odometry>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<utmrbc_msgs::msg::Odometry>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // UTMRBC_MSGS__MSG__DETAIL__ODOMETRY__TRAITS_HPP_
