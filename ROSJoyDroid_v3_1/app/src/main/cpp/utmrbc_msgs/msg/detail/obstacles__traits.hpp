// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from utmrbc_msgs:msg/Obstacles.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "utmrbc_msgs/msg/obstacles.hpp"


#ifndef UTMRBC_MSGS__MSG__DETAIL__OBSTACLES__TRAITS_HPP_
#define UTMRBC_MSGS__MSG__DETAIL__OBSTACLES__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "utmrbc_msgs/msg/detail/obstacles__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace utmrbc_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const Obstacles & msg,
  std::ostream & out)
{
  out << "{";
  // member: obsnum
  {
    out << "obsnum: ";
    rosidl_generator_traits::value_to_yaml(msg.obsnum, out);
    out << ", ";
  }

  // member: obs1x
  {
    out << "obs1x: ";
    rosidl_generator_traits::value_to_yaml(msg.obs1x, out);
    out << ", ";
  }

  // member: obs1y
  {
    out << "obs1y: ";
    rosidl_generator_traits::value_to_yaml(msg.obs1y, out);
    out << ", ";
  }

  // member: obs2x
  {
    out << "obs2x: ";
    rosidl_generator_traits::value_to_yaml(msg.obs2x, out);
    out << ", ";
  }

  // member: obs2y
  {
    out << "obs2y: ";
    rosidl_generator_traits::value_to_yaml(msg.obs2y, out);
    out << ", ";
  }

  // member: obs3x
  {
    out << "obs3x: ";
    rosidl_generator_traits::value_to_yaml(msg.obs3x, out);
    out << ", ";
  }

  // member: obs3y
  {
    out << "obs3y: ";
    rosidl_generator_traits::value_to_yaml(msg.obs3y, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const Obstacles & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: obsnum
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "obsnum: ";
    rosidl_generator_traits::value_to_yaml(msg.obsnum, out);
    out << "\n";
  }

  // member: obs1x
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "obs1x: ";
    rosidl_generator_traits::value_to_yaml(msg.obs1x, out);
    out << "\n";
  }

  // member: obs1y
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "obs1y: ";
    rosidl_generator_traits::value_to_yaml(msg.obs1y, out);
    out << "\n";
  }

  // member: obs2x
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "obs2x: ";
    rosidl_generator_traits::value_to_yaml(msg.obs2x, out);
    out << "\n";
  }

  // member: obs2y
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "obs2y: ";
    rosidl_generator_traits::value_to_yaml(msg.obs2y, out);
    out << "\n";
  }

  // member: obs3x
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "obs3x: ";
    rosidl_generator_traits::value_to_yaml(msg.obs3x, out);
    out << "\n";
  }

  // member: obs3y
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "obs3y: ";
    rosidl_generator_traits::value_to_yaml(msg.obs3y, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const Obstacles & msg, bool use_flow_style = false)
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
  const utmrbc_msgs::msg::Obstacles & msg,
  std::ostream & out, size_t indentation = 0)
{
  utmrbc_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use utmrbc_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const utmrbc_msgs::msg::Obstacles & msg)
{
  return utmrbc_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<utmrbc_msgs::msg::Obstacles>()
{
  return "utmrbc_msgs::msg::Obstacles";
}

template<>
inline const char * name<utmrbc_msgs::msg::Obstacles>()
{
  return "utmrbc_msgs/msg/Obstacles";
}

template<>
struct has_fixed_size<utmrbc_msgs::msg::Obstacles>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<utmrbc_msgs::msg::Obstacles>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<utmrbc_msgs::msg::Obstacles>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // UTMRBC_MSGS__MSG__DETAIL__OBSTACLES__TRAITS_HPP_
