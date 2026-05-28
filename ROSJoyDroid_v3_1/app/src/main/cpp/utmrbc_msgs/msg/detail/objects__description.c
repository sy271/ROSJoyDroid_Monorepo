// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from utmrbc_msgs:msg/Objects.idl
// generated code does not contain a copyright notice

#include "utmrbc_msgs/msg/detail/objects__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_utmrbc_msgs
const rosidl_type_hash_t *
utmrbc_msgs__msg__Objects__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xf6, 0x5d, 0xcd, 0x1f, 0xc1, 0x4b, 0x8c, 0x21,
      0x03, 0x44, 0x0a, 0x45, 0xe5, 0x4d, 0x35, 0xae,
      0xc0, 0xb2, 0x98, 0xa6, 0x7c, 0xf4, 0x52, 0x47,
      0x84, 0x19, 0x1a, 0x02, 0x36, 0x72, 0xcb, 0xbe,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char utmrbc_msgs__msg__Objects__TYPE_NAME[] = "utmrbc_msgs/msg/Objects";

// Define type names, field names, and default values
static char utmrbc_msgs__msg__Objects__FIELD_NAME__basket_x[] = "basket_x";
static char utmrbc_msgs__msg__Objects__FIELD_NAME__basket_y[] = "basket_y";
static char utmrbc_msgs__msg__Objects__FIELD_NAME__opponent1_x[] = "opponent1_x";
static char utmrbc_msgs__msg__Objects__FIELD_NAME__opponent1_y[] = "opponent1_y";
static char utmrbc_msgs__msg__Objects__FIELD_NAME__opponent2_x[] = "opponent2_x";
static char utmrbc_msgs__msg__Objects__FIELD_NAME__opponent2_y[] = "opponent2_y";
static char utmrbc_msgs__msg__Objects__FIELD_NAME__mate_x[] = "mate_x";
static char utmrbc_msgs__msg__Objects__FIELD_NAME__mate_y[] = "mate_y";

static rosidl_runtime_c__type_description__Field utmrbc_msgs__msg__Objects__FIELDS[] = {
  {
    {utmrbc_msgs__msg__Objects__FIELD_NAME__basket_x, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__Objects__FIELD_NAME__basket_y, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__Objects__FIELD_NAME__opponent1_x, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__Objects__FIELD_NAME__opponent1_y, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__Objects__FIELD_NAME__opponent2_x, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__Objects__FIELD_NAME__opponent2_y, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__Objects__FIELD_NAME__mate_x, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__Objects__FIELD_NAME__mate_y, 6, 6},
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
utmrbc_msgs__msg__Objects__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {utmrbc_msgs__msg__Objects__TYPE_NAME, 23, 23},
      {utmrbc_msgs__msg__Objects__FIELDS, 8, 8},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "float32 basket_x\n"
  "float32 basket_y\n"
  "float32 opponent1_x\n"
  "float32 opponent1_y\n"
  "float32 opponent2_x\n"
  "float32 opponent2_y\n"
  "float32 mate_x\n"
  "float32 mate_y";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
utmrbc_msgs__msg__Objects__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {utmrbc_msgs__msg__Objects__TYPE_NAME, 23, 23},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 144, 144},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
utmrbc_msgs__msg__Objects__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *utmrbc_msgs__msg__Objects__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
