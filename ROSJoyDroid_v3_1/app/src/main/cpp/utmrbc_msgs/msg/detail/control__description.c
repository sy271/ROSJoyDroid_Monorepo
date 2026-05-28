// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from utmrbc_msgs:msg/Control.idl
// generated code does not contain a copyright notice

#include "utmrbc_msgs/msg/detail/control__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_utmrbc_msgs
const rosidl_type_hash_t *
utmrbc_msgs__msg__Control__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x98, 0xb1, 0x9c, 0x39, 0x56, 0xd1, 0x57, 0x56,
      0x0a, 0xa4, 0x4c, 0x05, 0x9b, 0x10, 0xf3, 0xba,
      0x41, 0x30, 0xbb, 0x68, 0x68, 0x03, 0xb3, 0x98,
      0xdd, 0xf1, 0x48, 0x4b, 0xcd, 0xb6, 0x89, 0xdc,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char utmrbc_msgs__msg__Control__TYPE_NAME[] = "utmrbc_msgs/msg/Control";

// Define type names, field names, and default values
static char utmrbc_msgs__msg__Control__FIELD_NAME__variable1[] = "variable1";
static char utmrbc_msgs__msg__Control__FIELD_NAME__variable2[] = "variable2";
static char utmrbc_msgs__msg__Control__FIELD_NAME__variable3[] = "variable3";
static char utmrbc_msgs__msg__Control__FIELD_NAME__variable4[] = "variable4";
static char utmrbc_msgs__msg__Control__FIELD_NAME__flags[] = "flags";

static rosidl_runtime_c__type_description__Field utmrbc_msgs__msg__Control__FIELDS[] = {
  {
    {utmrbc_msgs__msg__Control__FIELD_NAME__variable1, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__Control__FIELD_NAME__variable2, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__Control__FIELD_NAME__variable3, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__Control__FIELD_NAME__variable4, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__Control__FIELD_NAME__flags, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
utmrbc_msgs__msg__Control__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {utmrbc_msgs__msg__Control__TYPE_NAME, 23, 23},
      {utmrbc_msgs__msg__Control__FIELDS, 5, 5},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "float32 variable1\n"
  "float32 variable2\n"
  "float32 variable3\n"
  "float32 variable4\n"
  "uint8 flags";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
utmrbc_msgs__msg__Control__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {utmrbc_msgs__msg__Control__TYPE_NAME, 23, 23},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 83, 83},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
utmrbc_msgs__msg__Control__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *utmrbc_msgs__msg__Control__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
