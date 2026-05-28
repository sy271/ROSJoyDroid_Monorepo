// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from utmrbc_msgs:msg/KdLocal.idl
// generated code does not contain a copyright notice

#include "utmrbc_msgs/msg/detail/kd_local__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_utmrbc_msgs
const rosidl_type_hash_t *
utmrbc_msgs__msg__KdLocal__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x3e, 0x9a, 0x2d, 0x5c, 0xee, 0x8b, 0x7a, 0xa1,
      0x27, 0x3a, 0xdf, 0x72, 0xaa, 0x8c, 0xd6, 0xac,
      0x01, 0x28, 0xb9, 0xdf, 0x11, 0x13, 0x83, 0x44,
      0x57, 0xc2, 0xa9, 0xe9, 0x30, 0xc1, 0x94, 0xa5,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char utmrbc_msgs__msg__KdLocal__TYPE_NAME[] = "utmrbc_msgs/msg/KdLocal";

// Define type names, field names, and default values
static char utmrbc_msgs__msg__KdLocal__FIELD_NAME__local_x[] = "local_x";
static char utmrbc_msgs__msg__KdLocal__FIELD_NAME__local_y[] = "local_y";
static char utmrbc_msgs__msg__KdLocal__FIELD_NAME__l_laser[] = "l_laser";
static char utmrbc_msgs__msg__KdLocal__FIELD_NAME__r_laser[] = "r_laser";

static rosidl_runtime_c__type_description__Field utmrbc_msgs__msg__KdLocal__FIELDS[] = {
  {
    {utmrbc_msgs__msg__KdLocal__FIELD_NAME__local_x, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__KdLocal__FIELD_NAME__local_y, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__KdLocal__FIELD_NAME__l_laser, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__KdLocal__FIELD_NAME__r_laser, 7, 7},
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
utmrbc_msgs__msg__KdLocal__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {utmrbc_msgs__msg__KdLocal__TYPE_NAME, 23, 23},
      {utmrbc_msgs__msg__KdLocal__FIELDS, 4, 4},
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
  "float32 local_y\n"
  "float32 l_laser\n"
  "float32 r_laser";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
utmrbc_msgs__msg__KdLocal__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {utmrbc_msgs__msg__KdLocal__TYPE_NAME, 23, 23},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 63, 63},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
utmrbc_msgs__msg__KdLocal__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *utmrbc_msgs__msg__KdLocal__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
