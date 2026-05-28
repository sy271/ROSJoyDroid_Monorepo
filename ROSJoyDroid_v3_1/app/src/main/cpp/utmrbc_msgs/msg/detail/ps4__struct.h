// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from utmrbc_msgs:msg/Ps4.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "utmrbc_msgs/msg/ps4.h"


#ifndef UTMRBC_MSGS__MSG__DETAIL__PS4__STRUCT_H_
#define UTMRBC_MSGS__MSG__DETAIL__PS4__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

// Include directives for member types
// Member 'axes'
#include "rosidl_runtime_c/primitives_sequence.h"

/// Struct defined in msg/Ps4 in the package utmrbc_msgs.
typedef struct utmrbc_msgs__msg__Ps4
{
  rosidl_runtime_c__uint8__Sequence axes;
  uint8_t axes1;
  uint8_t axes2;
  uint8_t axes3;
  uint8_t axes4;
  uint8_t axes5;
  uint8_t axes6;
  uint8_t axes7;
  uint8_t axes8;
  int16_t buttons;
} utmrbc_msgs__msg__Ps4;

// Struct for a sequence of utmrbc_msgs__msg__Ps4.
typedef struct utmrbc_msgs__msg__Ps4__Sequence
{
  utmrbc_msgs__msg__Ps4 * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} utmrbc_msgs__msg__Ps4__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // UTMRBC_MSGS__MSG__DETAIL__PS4__STRUCT_H_
