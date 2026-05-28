// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from utmrbc_msgs:msg/Ps4Feedback.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "utmrbc_msgs/msg/ps4_feedback.h"


#ifndef UTMRBC_MSGS__MSG__DETAIL__PS4_FEEDBACK__STRUCT_H_
#define UTMRBC_MSGS__MSG__DETAIL__PS4_FEEDBACK__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Constant 'TYPE_LED'.
enum
{
  utmrbc_msgs__msg__Ps4Feedback__TYPE_LED = 0
};

/// Constant 'TYPE_RUMBLE'.
enum
{
  utmrbc_msgs__msg__Ps4Feedback__TYPE_RUMBLE = 1
};

/// Constant 'TYPE_BUZZER'.
enum
{
  utmrbc_msgs__msg__Ps4Feedback__TYPE_BUZZER = 2
};

/// Struct defined in msg/Ps4Feedback in the package utmrbc_msgs.
/**
  * Declare of the type of feedback
 */
typedef struct utmrbc_msgs__msg__Ps4Feedback
{
  uint8_t type;
  /// This will hold an id number for each type of each feedback.
  /// Example, the first led would be id=0, the second would be id=1
  uint8_t id;
  /// Intensity of the feedback, from 0.0 to 1.0, inclusive.  If device is
  /// actually binary, driver should treat 0<=x<0.5 as off, 0.5<=x<=1 as on.
  float intensity;
} utmrbc_msgs__msg__Ps4Feedback;

// Struct for a sequence of utmrbc_msgs__msg__Ps4Feedback.
typedef struct utmrbc_msgs__msg__Ps4Feedback__Sequence
{
  utmrbc_msgs__msg__Ps4Feedback * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} utmrbc_msgs__msg__Ps4Feedback__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // UTMRBC_MSGS__MSG__DETAIL__PS4_FEEDBACK__STRUCT_H_
