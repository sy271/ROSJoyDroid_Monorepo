// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from utmrbc_msgs:msg/JoyDroid.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "utmrbc_msgs/msg/joy_droid.hpp"


#ifndef UTMRBC_MSGS__MSG__DETAIL__JOY_DROID__TRAITS_HPP_
#define UTMRBC_MSGS__MSG__DETAIL__JOY_DROID__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "utmrbc_msgs/msg/detail/joy_droid__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace utmrbc_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const JoyDroid & msg,
  std::ostream & out)
{
  out << "{";
  // member: joy_rx
  {
    out << "joy_rx: ";
    rosidl_generator_traits::value_to_yaml(msg.joy_rx, out);
    out << ", ";
  }

  // member: joy_ry
  {
    out << "joy_ry: ";
    rosidl_generator_traits::value_to_yaml(msg.joy_ry, out);
    out << ", ";
  }

  // member: joy_lx
  {
    out << "joy_lx: ";
    rosidl_generator_traits::value_to_yaml(msg.joy_lx, out);
    out << ", ";
  }

  // member: joy_ly
  {
    out << "joy_ly: ";
    rosidl_generator_traits::value_to_yaml(msg.joy_ly, out);
    out << ", ";
  }

  // member: r2
  {
    out << "r2: ";
    rosidl_generator_traits::value_to_yaml(msg.r2, out);
    out << ", ";
  }

  // member: l2
  {
    out << "l2: ";
    rosidl_generator_traits::value_to_yaml(msg.l2, out);
    out << ", ";
  }

  // member: mode
  {
    out << "mode: ";
    rosidl_generator_traits::value_to_yaml(msg.mode, out);
    out << ", ";
  }

  // member: buttons
  {
    out << "buttons: ";
    rosidl_generator_traits::value_to_yaml(msg.buttons, out);
    out << ", ";
  }

  // member: touchx
  {
    out << "touchx: ";
    rosidl_generator_traits::value_to_yaml(msg.touchx, out);
    out << ", ";
  }

  // member: touchy
  {
    out << "touchy: ";
    rosidl_generator_traits::value_to_yaml(msg.touchy, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const JoyDroid & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: joy_rx
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "joy_rx: ";
    rosidl_generator_traits::value_to_yaml(msg.joy_rx, out);
    out << "\n";
  }

  // member: joy_ry
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "joy_ry: ";
    rosidl_generator_traits::value_to_yaml(msg.joy_ry, out);
    out << "\n";
  }

  // member: joy_lx
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "joy_lx: ";
    rosidl_generator_traits::value_to_yaml(msg.joy_lx, out);
    out << "\n";
  }

  // member: joy_ly
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "joy_ly: ";
    rosidl_generator_traits::value_to_yaml(msg.joy_ly, out);
    out << "\n";
  }

  // member: r2
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "r2: ";
    rosidl_generator_traits::value_to_yaml(msg.r2, out);
    out << "\n";
  }

  // member: l2
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "l2: ";
    rosidl_generator_traits::value_to_yaml(msg.l2, out);
    out << "\n";
  }

  // member: mode
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "mode: ";
    rosidl_generator_traits::value_to_yaml(msg.mode, out);
    out << "\n";
  }

  // member: buttons
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "buttons: ";
    rosidl_generator_traits::value_to_yaml(msg.buttons, out);
    out << "\n";
  }

  // member: touchx
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "touchx: ";
    rosidl_generator_traits::value_to_yaml(msg.touchx, out);
    out << "\n";
  }

  // member: touchy
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "touchy: ";
    rosidl_generator_traits::value_to_yaml(msg.touchy, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const JoyDroid & msg, bool use_flow_style = false)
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
  const utmrbc_msgs::msg::JoyDroid & msg,
  std::ostream & out, size_t indentation = 0)
{
  utmrbc_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use utmrbc_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const utmrbc_msgs::msg::JoyDroid & msg)
{
  return utmrbc_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<utmrbc_msgs::msg::JoyDroid>()
{
  return "utmrbc_msgs::msg::JoyDroid";
}

template<>
inline const char * name<utmrbc_msgs::msg::JoyDroid>()
{
  return "utmrbc_msgs/msg/JoyDroid";
}

template<>
struct has_fixed_size<utmrbc_msgs::msg::JoyDroid>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<utmrbc_msgs::msg::JoyDroid>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<utmrbc_msgs::msg::JoyDroid>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // UTMRBC_MSGS__MSG__DETAIL__JOY_DROID__TRAITS_HPP_
