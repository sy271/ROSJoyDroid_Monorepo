// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from utmrbc_msgs:msg/Objects.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "utmrbc_msgs/msg/objects.h"


#ifndef UTMRBC_MSGS__MSG__DETAIL__OBJECTS__STRUCT_H_
#define UTMRBC_MSGS__MSG__DETAIL__OBJECTS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Struct defined in msg/Objects in the package utmrbc_msgs.
typedef struct utmrbc_msgs__msg__Objects
{
  float basket_x;
  float basket_y;
  float opponent1_x;
  float opponent1_y;
  float opponent2_x;
  float opponent2_y;
  float mate_x;
  float mate_y;
} utmrbc_msgs__msg__Objects;

// Struct for a sequence of utmrbc_msgs__msg__Objects.
typedef struct utmrbc_msgs__msg__Objects__Sequence
{
  utmrbc_msgs__msg__Objects * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} utmrbc_msgs__msg__Objects__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // UTMRBC_MSGS__MSG__DETAIL__OBJECTS__STRUCT_H_
