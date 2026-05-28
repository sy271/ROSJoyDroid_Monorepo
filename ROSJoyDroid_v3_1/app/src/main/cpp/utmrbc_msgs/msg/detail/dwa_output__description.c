// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from utmrbc_msgs:msg/DwaOutput.idl
// generated code does not contain a copyright notice

#include "utmrbc_msgs/msg/detail/dwa_output__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_utmrbc_msgs
const rosidl_type_hash_t *
utmrbc_msgs__msg__DwaOutput__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x06, 0x1c, 0x51, 0xc5, 0xdf, 0x09, 0x6d, 0x65,
      0xb2, 0xf7, 0x4c, 0xfa, 0x8a, 0xdb, 0xf8, 0x59,
      0xae, 0x55, 0xab, 0x45, 0x38, 0xb1, 0xc0, 0xcf,
      0xde, 0x1d, 0x15, 0x61, 0x51, 0xf5, 0x99, 0xaf,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char utmrbc_msgs__msg__DwaOutput__TYPE_NAME[] = "utmrbc_msgs/msg/DwaOutput";

// Define type names, field names, and default values
static char utmrbc_msgs__msg__DwaOutput__FIELD_NAME__xvel[] = "xvel";
static char utmrbc_msgs__msg__DwaOutput__FIELD_NAME__yvel[] = "yvel";

static rosidl_runtime_c__type_description__Field utmrbc_msgs__msg__DwaOutput__FIELDS[] = {
  {
    {utmrbc_msgs__msg__DwaOutput__FIELD_NAME__xvel, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__DwaOutput__FIELD_NAME__yvel, 4, 4},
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
utmrbc_msgs__msg__DwaOutput__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {utmrbc_msgs__msg__DwaOutput__TYPE_NAME, 25, 25},
      {utmrbc_msgs__msg__DwaOutput__FIELDS, 2, 2},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "float32 xvel\n"
  "float32 yvel";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
utmrbc_msgs__msg__DwaOutput__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {utmrbc_msgs__msg__DwaOutput__TYPE_NAME, 25, 25},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 26, 26},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
utmrbc_msgs__msg__DwaOutput__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *utmrbc_msgs__msg__DwaOutput__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
