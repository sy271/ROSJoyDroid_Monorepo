// generated from rosidl_typesupport_fastrtps_cpp/resource/idl__rosidl_typesupport_fastrtps_cpp.hpp.em
// with input from utmrbc_msgs:msg/Ps4Feedback.idl
// generated code does not contain a copyright notice

#ifndef UTMRBC_MSGS__MSG__DETAIL__PS4_FEEDBACK__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_
#define UTMRBC_MSGS__MSG__DETAIL__PS4_FEEDBACK__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_

#include <cstddef>
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_interface/macros.h"
#include "utmrbc_msgs/msg/rosidl_typesupport_fastrtps_cpp__visibility_control.h"
#include "utmrbc_msgs/msg/detail/ps4_feedback__struct.hpp"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

#include "fastcdr/Cdr.h"

namespace utmrbc_msgs
{

namespace msg
{

namespace typesupport_fastrtps_cpp
{

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_utmrbc_msgs
cdr_serialize(
  const utmrbc_msgs::msg::Ps4Feedback & ros_message,
  eprosima::fastcdr::Cdr & cdr);

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_utmrbc_msgs
cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  utmrbc_msgs::msg::Ps4Feedback & ros_message);

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_utmrbc_msgs
get_serialized_size(
  const utmrbc_msgs::msg::Ps4Feedback & ros_message,
  size_t current_alignment);

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_utmrbc_msgs
max_serialized_size_Ps4Feedback(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_utmrbc_msgs
cdr_serialize_key(
  const utmrbc_msgs::msg::Ps4Feedback & ros_message,
  eprosima::fastcdr::Cdr &);

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_utmrbc_msgs
get_serialized_size_key(
  const utmrbc_msgs::msg::Ps4Feedback & ros_message,
  size_t current_alignment);

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_utmrbc_msgs
max_serialized_size_key_Ps4Feedback(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

}  // namespace typesupport_fastrtps_cpp

}  // namespace msg

}  // namespace utmrbc_msgs

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_utmrbc_msgs
const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, utmrbc_msgs, msg, Ps4Feedback)();

#ifdef __cplusplus
}
#endif

#endif  // UTMRBC_MSGS__MSG__DETAIL__PS4_FEEDBACK__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_
