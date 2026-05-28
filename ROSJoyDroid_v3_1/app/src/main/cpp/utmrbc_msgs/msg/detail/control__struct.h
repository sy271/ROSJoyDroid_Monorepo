// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from utmrbc_msgs:msg/Control.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "utmrbc_msgs/msg/control.h"


#ifndef UTMRBC_MSGS__MSG__DETAIL__CONTROL__STRUCT_H_
#define UTMRBC_MSGS__MSG__DETAIL__CONTROL__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Struct defined in msg/Control in the package utmrbc_msgs.
typedef struct utmrbc_msgs__msg__Control
{
  float variable1;
  float variable2;
  float variable3;
  float variable4;
  uint8_t flags;
} utmrbc_msgs__msg__Control;

// Struct for a sequence of utmrbc_msgs__msg__Control.
typedef struct utmrbc_msgs__msg__Control__Sequence
{
  utmrbc_msgs__msg__Control * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} utmrbc_msgs__msg__Control__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // UTMRBC_MSGS__MSG__DETAIL__CONTROL__STRUCT_H_
