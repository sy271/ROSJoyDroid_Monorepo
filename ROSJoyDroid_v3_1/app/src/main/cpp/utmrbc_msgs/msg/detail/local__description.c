// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from utmrbc_msgs:msg/Local.idl
// generated code does not contain a copyright notice

#include "utmrbc_msgs/msg/detail/local__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_utmrbc_msgs
const rosidl_type_hash_t *
utmrbc_msgs__msg__Local__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x8b, 0x42, 0x94, 0x12, 0x11, 0x6f, 0x0e, 0x2d,
      0x46, 0xe7, 0x62, 0x9d, 0xc2, 0x56, 0xa4, 0x57,
      0x8d, 0x9d, 0x2e, 0x13, 0xf5, 0xdf, 0xe8, 0x42,
      0x80, 0xb5, 0x13, 0xd4, 0x5b, 0x0c, 0x8a, 0xdb,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char utmrbc_msgs__msg__Local__TYPE_NAME[] = "utmrbc_msgs/msg/Local";

// Define type names, field names, and default values
static char utmrbc_msgs__msg__Local__FIELD_NAME__local_x[] = "local_x";
static char utmrbc_msgs__msg__Local__FIELD_NAME__local_y[] = "local_y";

static rosidl_runtime_c__type_description__Field utmrbc_msgs__msg__Local__FIELDS[] = {
  {
    {utmrbc_msgs__msg__Local__FIELD_NAME__local_x, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__Local__FIELD_NAME__local_y, 7, 7},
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
utmrbc_msgs__msg__Local__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {utmrbc_msgs__msg__Local__TYPE_NAME, 21, 21},
      {utmrbc_msgs__msg__Local__FIELDS, 2, 2},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "float32 local_x\n"
  "float32 local_y";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
utmrbc_msgs__msg__Local__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {utmrbc_msgs__msg__Local__TYPE_NAME, 21, 21},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 31, 31},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
utmrbc_msgs__msg__Local__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *utmrbc_msgs__msg__Local__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
