// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from utmrbc_msgs:msg/JoyDroid.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "utmrbc_msgs/msg/joy_droid.h"


#ifndef UTMRBC_MSGS__MSG__DETAIL__JOY_DROID__STRUCT_H_
#define UTMRBC_MSGS__MSG__DETAIL__JOY_DROID__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Struct defined in msg/JoyDroid in the package utmrbc_msgs.
typedef struct utmrbc_msgs__msg__JoyDroid
{
  uint8_t joy_rx;
  uint8_t joy_ry;
  uint8_t joy_lx;
  uint8_t joy_ly;
  uint8_t r2;
  uint8_t l2;
  uint8_t mode;
  int16_t buttons;
  float touchx;
  float touchy;
} utmrbc_msgs__msg__JoyDroid;

// Struct for a sequence of utmrbc_msgs__msg__JoyDroid.
typedef struct utmrbc_msgs__msg__JoyDroid__Sequence
{
  utmrbc_msgs__msg__JoyDroid * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} utmrbc_msgs__msg__JoyDroid__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // UTMRBC_MSGS__MSG__DETAIL__JOY_DROID__STRUCT_H_
