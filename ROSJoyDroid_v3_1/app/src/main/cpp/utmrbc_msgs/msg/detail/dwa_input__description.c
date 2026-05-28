// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from utmrbc_msgs:msg/DwaInput.idl
// generated code does not contain a copyright notice

#include "utmrbc_msgs/msg/detail/dwa_input__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_utmrbc_msgs
const rosidl_type_hash_t *
utmrbc_msgs__msg__DwaInput__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xe3, 0x29, 0x15, 0x39, 0xe5, 0xc6, 0xd4, 0x51,
      0x07, 0xf0, 0x6f, 0x9c, 0x10, 0xde, 0x93, 0xf3,
      0xbb, 0x6c, 0x5d, 0xc6, 0x4e, 0x49, 0x62, 0xfe,
      0xa7, 0x29, 0x63, 0xbf, 0x6b, 0x11, 0x73, 0x5e,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char utmrbc_msgs__msg__DwaInput__TYPE_NAME[] = "utmrbc_msgs/msg/DwaInput";

// Define type names, field names, and default values
static char utmrbc_msgs__msg__DwaInput__FIELD_NAME__flags[] = "flags";
static char utmrbc_msgs__msg__DwaInput__FIELD_NAME__xposition[] = "xposition";
static char utmrbc_msgs__msg__DwaInput__FIELD_NAME__yposition[] = "yposition";
static char utmrbc_msgs__msg__DwaInput__FIELD_NAME__xvel[] = "xvel";
static char utmrbc_msgs__msg__DwaInput__FIELD_NAME__yvel[] = "yvel";

static rosidl_runtime_c__type_description__Field utmrbc_msgs__msg__DwaInput__FIELDS[] = {
  {
    {utmrbc_msgs__msg__DwaInput__FIELD_NAME__flags, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__DwaInput__FIELD_NAME__xposition, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__DwaInput__FIELD_NAME__yposition, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__DwaInput__FIELD_NAME__xvel, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__DwaInput__FIELD_NAME__yvel, 4, 4},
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
utmrbc_msgs__msg__DwaInput__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {utmrbc_msgs__msg__DwaInput__TYPE_NAME, 24, 24},
      {utmrbc_msgs__msg__DwaInput__FIELDS, 5, 5},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "uint8 flags\n"
  "float32 xposition\n"
  "float32 yposition\n"
  "float32 xvel\n"
  "float32 yvel";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
utmrbc_msgs__msg__DwaInput__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {utmrbc_msgs__msg__DwaInput__TYPE_NAME, 24, 24},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 74, 74},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
utmrbc_msgs__msg__DwaInput__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *utmrbc_msgs__msg__DwaInput__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
