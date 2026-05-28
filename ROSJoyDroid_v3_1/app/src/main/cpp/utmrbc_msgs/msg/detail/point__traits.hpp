// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from utmrbc_msgs:msg/Point.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "utmrbc_msgs/msg/point.hpp"


#ifndef UTMRBC_MSGS__MSG__DETAIL__POINT__TRAITS_HPP_
#define UTMRBC_MSGS__MSG__DETAIL__POINT__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "utmrbc_msgs/msg/detail/point__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace utmrbc_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const Point & msg,
  std::ostream & out)
{
  out << "{";
  // member: y
  {
    out << "y: ";
    rosidl_generator_traits::value_to_yaml(msg.y, out);
    out << ", ";
  }

  // member: x
  {
    out << "x: ";
    rosidl_generator_traits::value_to_yaml(msg.x, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const Point & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: y
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "y: ";
    rosidl_generator_traits::value_to_yaml(msg.y, out);
    out << "\n";
  }

  // member: x
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "x: ";
    rosidl_generator_traits::value_to_yaml(msg.x, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const Point & msg, bool use_flow_style = false)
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
  const utmrbc_msgs::msg::Point & msg,
  std::ostream & out, size_t indentation = 0)
{
  utmrbc_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use utmrbc_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const utmrbc_msgs::msg::Point & msg)
{
  return utmrbc_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<utmrbc_msgs::msg::Point>()
{
  return "utmrbc_msgs::msg::Point";
}

template<>
inline const char * name<utmrbc_msgs::msg::Point>()
{
  return "utmrbc_msgs/msg/Point";
}

template<>
struct has_fixed_size<utmrbc_msgs::msg::Point>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<utmrbc_msgs::msg::Point>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<utmrbc_msgs::msg::Point>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // UTMRBC_MSGS__MSG__DETAIL__POINT__TRAITS_HPP_
