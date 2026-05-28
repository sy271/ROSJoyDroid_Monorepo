// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from utmrbc_msgs:msg/Ps4.idl
// generated code does not contain a copyright notice

#include "utmrbc_msgs/msg/detail/ps4__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_utmrbc_msgs
const rosidl_type_hash_t *
utmrbc_msgs__msg__Ps4__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x0e, 0x49, 0x2b, 0xc7, 0x6e, 0xba, 0xb4, 0x6d,
      0x70, 0x93, 0xa7, 0x14, 0x51, 0x44, 0x92, 0x12,
      0x7e, 0xe9, 0x79, 0x10, 0x23, 0xe7, 0x45, 0xc8,
      0x06, 0x2e, 0x6e, 0xe0, 0x26, 0xce, 0x62, 0x4d,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char utmrbc_msgs__msg__Ps4__TYPE_NAME[] = "utmrbc_msgs/msg/Ps4";

// Define type names, field names, and default values
static char utmrbc_msgs__msg__Ps4__FIELD_NAME__axes[] = "axes";
static char utmrbc_msgs__msg__Ps4__FIELD_NAME__axes1[] = "axes1";
static char utmrbc_msgs__msg__Ps4__FIELD_NAME__axes2[] = "axes2";
static char utmrbc_msgs__msg__Ps4__FIELD_NAME__axes3[] = "axes3";
static char utmrbc_msgs__msg__Ps4__FIELD_NAME__axes4[] = "axes4";
static char utmrbc_msgs__msg__Ps4__FIELD_NAME__axes5[] = "axes5";
static char utmrbc_msgs__msg__Ps4__FIELD_NAME__axes6[] = "axes6";
static char utmrbc_msgs__msg__Ps4__FIELD_NAME__axes7[] = "axes7";
static char utmrbc_msgs__msg__Ps4__FIELD_NAME__axes8[] = "axes8";
static char utmrbc_msgs__msg__Ps4__FIELD_NAME__buttons[] = "buttons";

static rosidl_runtime_c__type_description__Field utmrbc_msgs__msg__Ps4__FIELDS[] = {
  {
    {utmrbc_msgs__msg__Ps4__FIELD_NAME__axes, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8_UNBOUNDED_SEQUENCE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__Ps4__FIELD_NAME__axes1, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__Ps4__FIELD_NAME__axes2, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__Ps4__FIELD_NAME__axes3, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__Ps4__FIELD_NAME__axes4, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__Ps4__FIELD_NAME__axes5, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__Ps4__FIELD_NAME__axes6, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__Ps4__FIELD_NAME__axes7, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__Ps4__FIELD_NAME__axes8, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__Ps4__FIELD_NAME__buttons, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
utmrbc_msgs__msg__Ps4__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {utmrbc_msgs__msg__Ps4__TYPE_NAME, 19, 19},
      {utmrbc_msgs__msg__Ps4__FIELDS, 10, 10},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "uint8[] axes\n"
  "uint8 axes1\n"
  "uint8 axes2\n"
  "uint8 axes3\n"
  "uint8 axes4\n"
  "uint8 axes5\n"
  "uint8 axes6\n"
  "uint8 axes7\n"
  "uint8 axes8\n"
  "int16 buttons";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
utmrbc_msgs__msg__Ps4__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {utmrbc_msgs__msg__Ps4__TYPE_NAME, 19, 19},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 123, 123},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
utmrbc_msgs__msg__Ps4__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *utmrbc_msgs__msg__Ps4__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
