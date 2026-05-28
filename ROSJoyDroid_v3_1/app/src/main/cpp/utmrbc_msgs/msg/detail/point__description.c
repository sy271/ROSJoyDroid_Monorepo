// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from utmrbc_msgs:msg/Point.idl
// generated code does not contain a copyright notice

#include "utmrbc_msgs/msg/detail/point__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_utmrbc_msgs
const rosidl_type_hash_t *
utmrbc_msgs__msg__Point__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xf0, 0x4c, 0x1b, 0x98, 0x70, 0xaa, 0x39, 0x67,
      0x01, 0x85, 0x6f, 0x5c, 0xfa, 0xa9, 0x4d, 0x7d,
      0xf2, 0x37, 0xed, 0x8d, 0xd2, 0x12, 0xa8, 0xe3,
      0xb4, 0x20, 0xb3, 0x44, 0x7a, 0xf3, 0x31, 0x57,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char utmrbc_msgs__msg__Point__TYPE_NAME[] = "utmrbc_msgs/msg/Point";

// Define type names, field names, and default values
static char utmrbc_msgs__msg__Point__FIELD_NAME__y[] = "y";
static char utmrbc_msgs__msg__Point__FIELD_NAME__x[] = "x";

static rosidl_runtime_c__type_description__Field utmrbc_msgs__msg__Point__FIELDS[] = {
  {
    {utmrbc_msgs__msg__Point__FIELD_NAME__y, 1, 1},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__Point__FIELD_NAME__x, 1, 1},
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
utmrbc_msgs__msg__Point__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {utmrbc_msgs__msg__Point__TYPE_NAME, 21, 21},
      {utmrbc_msgs__msg__Point__FIELDS, 2, 2},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "float32 y\n"
  "float32 x";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
utmrbc_msgs__msg__Point__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {utmrbc_msgs__msg__Point__TYPE_NAME, 21, 21},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 19, 19},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
utmrbc_msgs__msg__Point__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *utmrbc_msgs__msg__Point__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
