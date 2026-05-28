// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from utmrbc_msgs:msg/Ps4Feedback.idl
// generated code does not contain a copyright notice

#include "utmrbc_msgs/msg/detail/ps4_feedback__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_utmrbc_msgs
const rosidl_type_hash_t *
utmrbc_msgs__msg__Ps4Feedback__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x79, 0x34, 0x20, 0x66, 0x89, 0xb1, 0xc9, 0xf4,
      0x93, 0x2d, 0x7b, 0x7d, 0xe4, 0x67, 0xea, 0xc6,
      0x41, 0x53, 0x92, 0x77, 0x51, 0x77, 0xf0, 0xc6,
      0xe0, 0x26, 0x5e, 0xde, 0x4b, 0xc9, 0xf7, 0x12,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char utmrbc_msgs__msg__Ps4Feedback__TYPE_NAME[] = "utmrbc_msgs/msg/Ps4Feedback";

// Define type names, field names, and default values
static char utmrbc_msgs__msg__Ps4Feedback__FIELD_NAME__type[] = "type";
static char utmrbc_msgs__msg__Ps4Feedback__FIELD_NAME__id[] = "id";
static char utmrbc_msgs__msg__Ps4Feedback__FIELD_NAME__intensity[] = "intensity";

static rosidl_runtime_c__type_description__Field utmrbc_msgs__msg__Ps4Feedback__FIELDS[] = {
  {
    {utmrbc_msgs__msg__Ps4Feedback__FIELD_NAME__type, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__Ps4Feedback__FIELD_NAME__id, 2, 2},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__Ps4Feedback__FIELD_NAME__intensity, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
utmrbc_msgs__msg__Ps4Feedback__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {utmrbc_msgs__msg__Ps4Feedback__TYPE_NAME, 27, 27},
      {utmrbc_msgs__msg__Ps4Feedback__FIELDS, 3, 3},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "# Declare of the type of feedback\n"
  "uint8 TYPE_LED    = 0\n"
  "uint8 TYPE_RUMBLE = 1\n"
  "uint8 TYPE_BUZZER = 2\n"
  "\n"
  "uint8 type\n"
  "\n"
  "# This will hold an id number for each type of each feedback.\n"
  "# Example, the first led would be id=0, the second would be id=1\n"
  "uint8 id\n"
  "\n"
  "# Intensity of the feedback, from 0.0 to 1.0, inclusive.  If device is\n"
  "# actually binary, driver should treat 0<=x<0.5 as off, 0.5<=x<=1 as on.\n"
  "float32 intensity";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
utmrbc_msgs__msg__Ps4Feedback__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {utmrbc_msgs__msg__Ps4Feedback__TYPE_NAME, 27, 27},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 412, 412},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
utmrbc_msgs__msg__Ps4Feedback__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *utmrbc_msgs__msg__Ps4Feedback__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
