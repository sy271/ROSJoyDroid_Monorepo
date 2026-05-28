// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from utmrbc_msgs:msg/Ps4.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "utmrbc_msgs/msg/ps4.hpp"


#ifndef UTMRBC_MSGS__MSG__DETAIL__PS4__TRAITS_HPP_
#define UTMRBC_MSGS__MSG__DETAIL__PS4__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "utmrbc_msgs/msg/detail/ps4__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace utmrbc_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const Ps4 & msg,
  std::ostream & out)
{
  out << "{";
  // member: axes
  {
    if (msg.axes.size() == 0) {
      out << "axes: []";
    } else {
      out << "axes: [";
      size_t pending_items = msg.axes.size();
      for (auto item : msg.axes) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: axes1
  {
    out << "axes1: ";
    rosidl_generator_traits::value_to_yaml(msg.axes1, out);
    out << ", ";
  }

  // member: axes2
  {
    out << "axes2: ";
    rosidl_generator_traits::value_to_yaml(msg.axes2, out);
    out << ", ";
  }

  // member: axes3
  {
    out << "axes3: ";
    rosidl_generator_traits::value_to_yaml(msg.axes3, out);
    out << ", ";
  }

  // member: axes4
  {
    out << "axes4: ";
    rosidl_generator_traits::value_to_yaml(msg.axes4, out);
    out << ", ";
  }

  // member: axes5
  {
    out << "axes5: ";
    rosidl_generator_traits::value_to_yaml(msg.axes5, out);
    out << ", ";
  }

  // member: axes6
  {
    out << "axes6: ";
    rosidl_generator_traits::value_to_yaml(msg.axes6, out);
    out << ", ";
  }

  // member: axes7
  {
    out << "axes7: ";
    rosidl_generator_traits::value_to_yaml(msg.axes7, out);
    out << ", ";
  }

  // member: axes8
  {
    out << "axes8: ";
    rosidl_generator_traits::value_to_yaml(msg.axes8, out);
    out << ", ";
  }

  // member: buttons
  {
    out << "buttons: ";
    rosidl_generator_traits::value_to_yaml(msg.buttons, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const Ps4 & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: axes
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.axes.size() == 0) {
      out << "axes: []\n";
    } else {
      out << "axes:\n";
      for (auto item : msg.axes) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: axes1
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "axes1: ";
    rosidl_generator_traits::value_to_yaml(msg.axes1, out);
    out << "\n";
  }

  // member: axes2
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "axes2: ";
    rosidl_generator_traits::value_to_yaml(msg.axes2, out);
    out << "\n";
  }

  // member: axes3
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "axes3: ";
    rosidl_generator_traits::value_to_yaml(msg.axes3, out);
    out << "\n";
  }

  // member: axes4
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "axes4: ";
    rosidl_generator_traits::value_to_yaml(msg.axes4, out);
    out << "\n";
  }

  // member: axes5
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "axes5: ";
    rosidl_generator_traits::value_to_yaml(msg.axes5, out);
    out << "\n";
  }

  // member: axes6
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "axes6: ";
    rosidl_generator_traits::value_to_yaml(msg.axes6, out);
    out << "\n";
  }

  // member: axes7
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "axes7: ";
    rosidl_generator_traits::value_to_yaml(msg.axes7, out);
    out << "\n";
  }

  // member: axes8
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "axes8: ";
    rosidl_generator_traits::value_to_yaml(msg.axes8, out);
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
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const Ps4 & msg, bool use_flow_style = false)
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
  const utmrbc_msgs::msg::Ps4 & msg,
  std::ostream & out, size_t indentation = 0)
{
  utmrbc_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use utmrbc_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const utmrbc_msgs::msg::Ps4 & msg)
{
  return utmrbc_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<utmrbc_msgs::msg::Ps4>()
{
  return "utmrbc_msgs::msg::Ps4";
}

template<>
inline const char * name<utmrbc_msgs::msg::Ps4>()
{
  return "utmrbc_msgs/msg/Ps4";
}

template<>
struct has_fixed_size<utmrbc_msgs::msg::Ps4>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<utmrbc_msgs::msg::Ps4>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<utmrbc_msgs::msg::Ps4>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // UTMRBC_MSGS__MSG__DETAIL__PS4__TRAITS_HPP_
