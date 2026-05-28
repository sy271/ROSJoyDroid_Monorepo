// generated from rosidl_typesupport_fastrtps_c/resource/idl__rosidl_typesupport_fastrtps_c.h.em
// with input from utmrbc_msgs:msg/Control.idl
// generated code does not contain a copyright notice
#ifndef UTMRBC_MSGS__MSG__DETAIL__CONTROL__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
#define UTMRBC_MSGS__MSG__DETAIL__CONTROL__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_


#include <stddef.h>
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_interface/macros.h"
#include "utmrbc_msgs/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "utmrbc_msgs/msg/detail/control__struct.h"
#include "fastcdr/Cdr.h"

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_utmrbc_msgs
bool cdr_serialize_utmrbc_msgs__msg__Control(
  const utmrbc_msgs__msg__Control * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_utmrbc_msgs
bool cdr_deserialize_utmrbc_msgs__msg__Control(
  eprosima::fastcdr::Cdr &,
  utmrbc_msgs__msg__Control * ros_message);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_utmrbc_msgs
size_t get_serialized_size_utmrbc_msgs__msg__Control(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_utmrbc_msgs
size_t max_serialized_size_utmrbc_msgs__msg__Control(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_utmrbc_msgs
bool cdr_serialize_key_utmrbc_msgs__msg__Control(
  const utmrbc_msgs__msg__Control * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_utmrbc_msgs
size_t get_serialized_size_key_utmrbc_msgs__msg__Control(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_utmrbc_msgs
size_t max_serialized_size_key_utmrbc_msgs__msg__Control(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_utmrbc_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, utmrbc_msgs, msg, Control)();

#ifdef __cplusplus
}
#endif

#endif  // UTMRBC_MSGS__MSG__DETAIL__CONTROL__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
