// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from utmrbc_msgs:msg/Objects.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "utmrbc_msgs/msg/objects.hpp"


#ifndef UTMRBC_MSGS__MSG__DETAIL__OBJECTS__TRAITS_HPP_
#define UTMRBC_MSGS__MSG__DETAIL__OBJECTS__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "utmrbc_msgs/msg/detail/objects__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace utmrbc_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const Objects & msg,
  std::ostream & out)
{
  out << "{";
  // member: basket_x
  {
    out << "basket_x: ";
    rosidl_generator_traits::value_to_yaml(msg.basket_x, out);
    out << ", ";
  }

  // member: basket_y
  {
    out << "basket_y: ";
    rosidl_generator_traits::value_to_yaml(msg.basket_y, out);
    out << ", ";
  }

  // member: opponent1_x
  {
    out << "opponent1_x: ";
    rosidl_generator_traits::value_to_yaml(msg.opponent1_x, out);
    out << ", ";
  }

  // member: opponent1_y
  {
    out << "opponent1_y: ";
    rosidl_generator_traits::value_to_yaml(msg.opponent1_y, out);
    out << ", ";
  }

  // member: opponent2_x
  {
    out << "opponent2_x: ";
    rosidl_generator_traits::value_to_yaml(msg.opponent2_x, out);
    out << ", ";
  }

  // member: opponent2_y
  {
    out << "opponent2_y: ";
    rosidl_generator_traits::value_to_yaml(msg.opponent2_y, out);
    out << ", ";
  }

  // member: mate_x
  {
    out << "mate_x: ";
    rosidl_generator_traits::value_to_yaml(msg.mate_x, out);
    out << ", ";
  }

  // member: mate_y
  {
    out << "mate_y: ";
    rosidl_generator_traits::value_to_yaml(msg.mate_y, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const Objects & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: basket_x
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "basket_x: ";
    rosidl_generator_traits::value_to_yaml(msg.basket_x, out);
    out << "\n";
  }

  // member: basket_y
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "basket_y: ";
    rosidl_generator_traits::value_to_yaml(msg.basket_y, out);
    out << "\n";
  }

  // member: opponent1_x
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "opponent1_x: ";
    rosidl_generator_traits::value_to_yaml(msg.opponent1_x, out);
    out << "\n";
  }

  // member: opponent1_y
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "opponent1_y: ";
    rosidl_generator_traits::value_to_yaml(msg.opponent1_y, out);
    out << "\n";
  }

  // member: opponent2_x
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "opponent2_x: ";
    rosidl_generator_traits::value_to_yaml(msg.opponent2_x, out);
    out << "\n";
  }

  // member: opponent2_y
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "opponent2_y: ";
    rosidl_generator_traits::value_to_yaml(msg.opponent2_y, out);
    out << "\n";
  }

  // member: mate_x
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "mate_x: ";
    rosidl_generator_traits::value_to_yaml(msg.mate_x, out);
    out << "\n";
  }

  // member: mate_y
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "mate_y: ";
    rosidl_generator_traits::value_to_yaml(msg.mate_y, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const Objects & msg, bool use_flow_style = false)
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
  const utmrbc_msgs::msg::Objects & msg,
  std::ostream & out, size_t indentation = 0)
{
  utmrbc_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use utmrbc_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const utmrbc_msgs::msg::Objects & msg)
{
  return utmrbc_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<utmrbc_msgs::msg::Objects>()
{
  return "utmrbc_msgs::msg::Objects";
}

template<>
inline const char * name<utmrbc_msgs::msg::Objects>()
{
  return "utmrbc_msgs/msg/Objects";
}

template<>
struct has_fixed_size<utmrbc_msgs::msg::Objects>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<utmrbc_msgs::msg::Objects>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<utmrbc_msgs::msg::Objects>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // UTMRBC_MSGS__MSG__DETAIL__OBJECTS__TRAITS_HPP_
