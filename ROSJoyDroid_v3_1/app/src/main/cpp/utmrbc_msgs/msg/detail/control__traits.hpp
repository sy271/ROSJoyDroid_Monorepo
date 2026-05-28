// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from utmrbc_msgs:msg/Control.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "utmrbc_msgs/msg/control.hpp"


#ifndef UTMRBC_MSGS__MSG__DETAIL__CONTROL__TRAITS_HPP_
#define UTMRBC_MSGS__MSG__DETAIL__CONTROL__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "utmrbc_msgs/msg/detail/control__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace utmrbc_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const Control & msg,
  std::ostream & out)
{
  out << "{";
  // member: variable1
  {
    out << "variable1: ";
    rosidl_generator_traits::value_to_yaml(msg.variable1, out);
    out << ", ";
  }

  // member: variable2
  {
    out << "variable2: ";
    rosidl_generator_traits::value_to_yaml(msg.variable2, out);
    out << ", ";
  }

  // member: variable3
  {
    out << "variable3: ";
    rosidl_generator_traits::value_to_yaml(msg.variable3, out);
    out << ", ";
  }

  // member: variable4
  {
    out << "variable4: ";
    rosidl_generator_traits::value_to_yaml(msg.variable4, out);
    out << ", ";
  }

  // member: flags
  {
    out << "flags: ";
    rosidl_generator_traits::value_to_yaml(msg.flags, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const Control & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: variable1
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "variable1: ";
    rosidl_generator_traits::value_to_yaml(msg.variable1, out);
    out << "\n";
  }

  // member: variable2
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "variable2: ";
    rosidl_generator_traits::value_to_yaml(msg.variable2, out);
    out << "\n";
  }

  // member: variable3
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "variable3: ";
    rosidl_generator_traits::value_to_yaml(msg.variable3, out);
    out << "\n";
  }

  // member: variable4
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "variable4: ";
    rosidl_generator_traits::value_to_yaml(msg.variable4, out);
    out << "\n";
  }

  // member: flags
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "flags: ";
    rosidl_generator_traits::value_to_yaml(msg.flags, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const Control & msg, bool use_flow_style = false)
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
  const utmrbc_msgs::msg::Control & msg,
  std::ostream & out, size_t indentation = 0)
{
  utmrbc_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use utmrbc_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const utmrbc_msgs::msg::Control & msg)
{
  return utmrbc_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<utmrbc_msgs::msg::Control>()
{
  return "utmrbc_msgs::msg::Control";
}

template<>
inline const char * name<utmrbc_msgs::msg::Control>()
{
  return "utmrbc_msgs/msg/Control";
}

template<>
struct has_fixed_size<utmrbc_msgs::msg::Control>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<utmrbc_msgs::msg::Control>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<utmrbc_msgs::msg::Control>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // UTMRBC_MSGS__MSG__DETAIL__CONTROL__TRAITS_HPP_
