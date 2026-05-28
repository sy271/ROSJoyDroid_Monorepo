// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from utmrbc_msgs:msg/Obstacles.idl
// generated code does not contain a copyright notice

#include "utmrbc_msgs/msg/detail/obstacles__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_utmrbc_msgs
const rosidl_type_hash_t *
utmrbc_msgs__msg__Obstacles__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xd5, 0x1d, 0x85, 0xf5, 0x00, 0xcb, 0xf8, 0x5d,
      0xd1, 0xec, 0x45, 0x03, 0x90, 0x3e, 0x77, 0x13,
      0xee, 0x2a, 0xf6, 0x49, 0x28, 0x37, 0x36, 0xff,
      0xc5, 0xc6, 0x14, 0x63, 0x08, 0x52, 0x3e, 0x5b,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char utmrbc_msgs__msg__Obstacles__TYPE_NAME[] = "utmrbc_msgs/msg/Obstacles";

// Define type names, field names, and default values
static char utmrbc_msgs__msg__Obstacles__FIELD_NAME__obsnum[] = "obsnum";
static char utmrbc_msgs__msg__Obstacles__FIELD_NAME__obs1x[] = "obs1x";
static char utmrbc_msgs__msg__Obstacles__FIELD_NAME__obs1y[] = "obs1y";
static char utmrbc_msgs__msg__Obstacles__FIELD_NAME__obs2x[] = "obs2x";
static char utmrbc_msgs__msg__Obstacles__FIELD_NAME__obs2y[] = "obs2y";
static char utmrbc_msgs__msg__Obstacles__FIELD_NAME__obs3x[] = "obs3x";
static char utmrbc_msgs__msg__Obstacles__FIELD_NAME__obs3y[] = "obs3y";

static rosidl_runtime_c__type_description__Field utmrbc_msgs__msg__Obstacles__FIELDS[] = {
  {
    {utmrbc_msgs__msg__Obstacles__FIELD_NAME__obsnum, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__Obstacles__FIELD_NAME__obs1x, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__Obstacles__FIELD_NAME__obs1y, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__Obstacles__FIELD_NAME__obs2x, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__Obstacles__FIELD_NAME__obs2y, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__Obstacles__FIELD_NAME__obs3x, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__Obstacles__FIELD_NAME__obs3y, 5, 5},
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
utmrbc_msgs__msg__Obstacles__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {utmrbc_msgs__msg__Obstacles__TYPE_NAME, 25, 25},
      {utmrbc_msgs__msg__Obstacles__FIELDS, 7, 7},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "uint8 obsnum\n"
  "float32 obs1x\n"
  "float32 obs1y\n"
  "float32 obs2x\n"
  "float32 obs2y\n"
  "float32 obs3x\n"
  "float32 obs3y";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
utmrbc_msgs__msg__Obstacles__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {utmrbc_msgs__msg__Obstacles__TYPE_NAME, 25, 25},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 96, 96},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
utmrbc_msgs__msg__Obstacles__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *utmrbc_msgs__msg__Obstacles__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
