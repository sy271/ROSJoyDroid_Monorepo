// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from utmrbc_msgs:msg/Param.idl
// generated code does not contain a copyright notice

#include "utmrbc_msgs/msg/detail/param__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_utmrbc_msgs
const rosidl_type_hash_t *
utmrbc_msgs__msg__Param__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xf9, 0xb4, 0xde, 0x4b, 0x7d, 0xe4, 0xf9, 0xf0,
      0x63, 0x8a, 0x76, 0x19, 0x75, 0xf1, 0xd7, 0xdc,
      0x1c, 0x96, 0xfa, 0x75, 0x4c, 0xe5, 0xfe, 0x58,
      0xff, 0x78, 0x4b, 0xb8, 0x0f, 0x41, 0xe9, 0xbf,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char utmrbc_msgs__msg__Param__TYPE_NAME[] = "utmrbc_msgs/msg/Param";

// Define type names, field names, and default values
static char utmrbc_msgs__msg__Param__FIELD_NAME__param1[] = "param1";
static char utmrbc_msgs__msg__Param__FIELD_NAME__param2[] = "param2";
static char utmrbc_msgs__msg__Param__FIELD_NAME__param3[] = "param3";
static char utmrbc_msgs__msg__Param__FIELD_NAME__param4[] = "param4";
static char utmrbc_msgs__msg__Param__FIELD_NAME__param5[] = "param5";

static rosidl_runtime_c__type_description__Field utmrbc_msgs__msg__Param__FIELDS[] = {
  {
    {utmrbc_msgs__msg__Param__FIELD_NAME__param1, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__Param__FIELD_NAME__param2, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__Param__FIELD_NAME__param3, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__Param__FIELD_NAME__param4, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__Param__FIELD_NAME__param5, 6, 6},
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
utmrbc_msgs__msg__Param__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {utmrbc_msgs__msg__Param__TYPE_NAME, 21, 21},
      {utmrbc_msgs__msg__Param__FIELDS, 5, 5},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "float32 param1\n"
  "float32 param2\n"
  "float32 param3\n"
  "float32 param4\n"
  "float32 param5\n"
  "";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
utmrbc_msgs__msg__Param__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {utmrbc_msgs__msg__Param__TYPE_NAME, 21, 21},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 76, 76},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
utmrbc_msgs__msg__Param__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *utmrbc_msgs__msg__Param__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
