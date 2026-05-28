// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from utmrbc_msgs:msg/Point.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "utmrbc_msgs/msg/point.h"


#ifndef UTMRBC_MSGS__MSG__DETAIL__POINT__STRUCT_H_
#define UTMRBC_MSGS__MSG__DETAIL__POINT__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Struct defined in msg/Point in the package utmrbc_msgs.
typedef struct utmrbc_msgs__msg__Point
{
  float y;
  float x;
} utmrbc_msgs__msg__Point;

// Struct for a sequence of utmrbc_msgs__msg__Point.
typedef struct utmrbc_msgs__msg__Point__Sequence
{
  utmrbc_msgs__msg__Point * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} utmrbc_msgs__msg__Point__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // UTMRBC_MSGS__MSG__DETAIL__POINT__STRUCT_H_
