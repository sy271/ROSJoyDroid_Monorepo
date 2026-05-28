// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from utmrbc_msgs:msg/DwaOutput.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "utmrbc_msgs/msg/dwa_output.hpp"


#ifndef UTMRBC_MSGS__MSG__DETAIL__DWA_OUTPUT__TRAITS_HPP_
#define UTMRBC_MSGS__MSG__DETAIL__DWA_OUTPUT__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "utmrbc_msgs/msg/detail/dwa_output__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace utmrbc_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const DwaOutput & msg,
  std::ostream & out)
{
  out << "{";
  // member: xvel
  {
    out << "xvel: ";
    rosidl_generator_traits::value_to_yaml(msg.xvel, out);
    out << ", ";
  }

  // member: yvel
  {
    out << "yvel: ";
    rosidl_generator_traits::value_to_yaml(msg.yvel, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const DwaOutput & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: xvel
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "xvel: ";
    rosidl_generator_traits::value_to_yaml(msg.xvel, out);
    out << "\n";
  }

  // member: yvel
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "yvel: ";
    rosidl_generator_traits::value_to_yaml(msg.yvel, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const DwaOutput & msg, bool use_flow_style = false)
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
  const utmrbc_msgs::msg::DwaOutput & msg,
  std::ostream & out, size_t indentation = 0)
{
  utmrbc_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use utmrbc_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const utmrbc_msgs::msg::DwaOutput & msg)
{
  return utmrbc_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<utmrbc_msgs::msg::DwaOutput>()
{
  return "utmrbc_msgs::msg::DwaOutput";
}

template<>
inline const char * name<utmrbc_msgs::msg::DwaOutput>()
{
  return "utmrbc_msgs/msg/DwaOutput";
}

template<>
struct has_fixed_size<utmrbc_msgs::msg::DwaOutput>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<utmrbc_msgs::msg::DwaOutput>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<utmrbc_msgs::msg::DwaOutput>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // UTMRBC_MSGS__MSG__DETAIL__DWA_OUTPUT__TRAITS_HPP_
