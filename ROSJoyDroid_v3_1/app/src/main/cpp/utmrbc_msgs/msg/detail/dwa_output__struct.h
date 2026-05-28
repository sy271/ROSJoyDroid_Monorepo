// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from utmrbc_msgs:msg/DwaOutput.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "utmrbc_msgs/msg/dwa_output.h"


#ifndef UTMRBC_MSGS__MSG__DETAIL__DWA_OUTPUT__STRUCT_H_
#define UTMRBC_MSGS__MSG__DETAIL__DWA_OUTPUT__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Struct defined in msg/DwaOutput in the package utmrbc_msgs.
typedef struct utmrbc_msgs__msg__DwaOutput
{
  float xvel;
  float yvel;
} utmrbc_msgs__msg__DwaOutput;

// Struct for a sequence of utmrbc_msgs__msg__DwaOutput.
typedef struct utmrbc_msgs__msg__DwaOutput__Sequence
{
  utmrbc_msgs__msg__DwaOutput * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} utmrbc_msgs__msg__DwaOutput__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // UTMRBC_MSGS__MSG__DETAIL__DWA_OUTPUT__STRUCT_H_
