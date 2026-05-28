// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from utmrbc_msgs:msg/Param.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "utmrbc_msgs/msg/param.h"


#ifndef UTMRBC_MSGS__MSG__DETAIL__PARAM__STRUCT_H_
#define UTMRBC_MSGS__MSG__DETAIL__PARAM__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Struct defined in msg/Param in the package utmrbc_msgs.
typedef struct utmrbc_msgs__msg__Param
{
  float param1;
  float param2;
  float param3;
  float param4;
  float param5;
} utmrbc_msgs__msg__Param;

// Struct for a sequence of utmrbc_msgs__msg__Param.
typedef struct utmrbc_msgs__msg__Param__Sequence
{
  utmrbc_msgs__msg__Param * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} utmrbc_msgs__msg__Param__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // UTMRBC_MSGS__MSG__DETAIL__PARAM__STRUCT_H_
