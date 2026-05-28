// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from utmrbc_msgs:msg/Local.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "utmrbc_msgs/msg/local.hpp"


#ifndef UTMRBC_MSGS__MSG__DETAIL__LOCAL__TRAITS_HPP_
#define UTMRBC_MSGS__MSG__DETAIL__LOCAL__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "utmrbc_msgs/msg/detail/local__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace utmrbc_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const Local & msg,
  std::ostream & out)
{
  out << "{";
  // member: local_x
  {
    out << "local_x: ";
    rosidl_generator_traits::value_to_yaml(msg.local_x, out);
    out << ", ";
  }

  // member: local_y
  {
    out << "local_y: ";
    rosidl_generator_traits::value_to_yaml(msg.local_y, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const Local & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: local_x
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "local_x: ";
    rosidl_generator_traits::value_to_yaml(msg.local_x, out);
    out << "\n";
  }

  // member: local_y
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "local_y: ";
    rosidl_generator_traits::value_to_yaml(msg.local_y, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const Local & msg, bool use_flow_style = false)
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
  const utmrbc_msgs::msg::Local & msg,
  std::ostream & out, size_t indentation = 0)
{
  utmrbc_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use utmrbc_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const utmrbc_msgs::msg::Local & msg)
{
  return utmrbc_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<utmrbc_msgs::msg::Local>()
{
  return "utmrbc_msgs::msg::Local";
}

template<>
inline const char * name<utmrbc_msgs::msg::Local>()
{
  return "utmrbc_msgs/msg/Local";
}

template<>
struct has_fixed_size<utmrbc_msgs::msg::Local>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<utmrbc_msgs::msg::Local>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<utmrbc_msgs::msg::Local>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // UTMRBC_MSGS__MSG__DETAIL__LOCAL__TRAITS_HPP_
