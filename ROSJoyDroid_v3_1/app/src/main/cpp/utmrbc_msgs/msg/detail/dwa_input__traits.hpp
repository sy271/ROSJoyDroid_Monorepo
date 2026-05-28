// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from utmrbc_msgs:msg/DwaInput.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "utmrbc_msgs/msg/dwa_input.hpp"


#ifndef UTMRBC_MSGS__MSG__DETAIL__DWA_INPUT__TRAITS_HPP_
#define UTMRBC_MSGS__MSG__DETAIL__DWA_INPUT__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "utmrbc_msgs/msg/detail/dwa_input__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace utmrbc_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const DwaInput & msg,
  std::ostream & out)
{
  out << "{";
  // member: flags
  {
    out << "flags: ";
    rosidl_generator_traits::value_to_yaml(msg.flags, out);
    out << ", ";
  }

  // member: xposition
  {
    out << "xposition: ";
    rosidl_generator_traits::value_to_yaml(msg.xposition, out);
    out << ", ";
  }

  // member: yposition
  {
    out << "yposition: ";
    rosidl_generator_traits::value_to_yaml(msg.yposition, out);
    out << ", ";
  }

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
  const DwaInput & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: flags
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "flags: ";
    rosidl_generator_traits::value_to_yaml(msg.flags, out);
    out << "\n";
  }

  // member: xposition
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "xposition: ";
    rosidl_generator_traits::value_to_yaml(msg.xposition, out);
    out << "\n";
  }

  // member: yposition
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "yposition: ";
    rosidl_generator_traits::value_to_yaml(msg.yposition, out);
    out << "\n";
  }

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

inline std::string to_yaml(const DwaInput & msg, bool use_flow_style = false)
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
  const utmrbc_msgs::msg::DwaInput & msg,
  std::ostream & out, size_t indentation = 0)
{
  utmrbc_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use utmrbc_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const utmrbc_msgs::msg::DwaInput & msg)
{
  return utmrbc_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<utmrbc_msgs::msg::DwaInput>()
{
  return "utmrbc_msgs::msg::DwaInput";
}

template<>
inline const char * name<utmrbc_msgs::msg::DwaInput>()
{
  return "utmrbc_msgs/msg/DwaInput";
}

template<>
struct has_fixed_size<utmrbc_msgs::msg::DwaInput>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<utmrbc_msgs::msg::DwaInput>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<utmrbc_msgs::msg::DwaInput>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // UTMRBC_MSGS__MSG__DETAIL__DWA_INPUT__TRAITS_HPP_
