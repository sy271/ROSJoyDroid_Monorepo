// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from utmrbc_msgs:msg/Obstacles.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "utmrbc_msgs/msg/obstacles.h"


#ifndef UTMRBC_MSGS__MSG__DETAIL__OBSTACLES__STRUCT_H_
#define UTMRBC_MSGS__MSG__DETAIL__OBSTACLES__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Struct defined in msg/Obstacles in the package utmrbc_msgs.
typedef struct utmrbc_msgs__msg__Obstacles
{
  uint8_t obsnum;
  float obs1x;
  float obs1y;
  float obs2x;
  float obs2y;
  float obs3x;
  float obs3y;
} utmrbc_msgs__msg__Obstacles;

// Struct for a sequence of utmrbc_msgs__msg__Obstacles.
typedef struct utmrbc_msgs__msg__Obstacles__Sequence
{
  utmrbc_msgs__msg__Obstacles * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} utmrbc_msgs__msg__Obstacles__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // UTMRBC_MSGS__MSG__DETAIL__OBSTACLES__STRUCT_H_
