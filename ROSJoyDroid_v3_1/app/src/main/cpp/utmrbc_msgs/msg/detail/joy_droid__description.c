// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from utmrbc_msgs:msg/JoyDroid.idl
// generated code does not contain a copyright notice

#include "utmrbc_msgs/msg/detail/joy_droid__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_utmrbc_msgs
const rosidl_type_hash_t *
utmrbc_msgs__msg__JoyDroid__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x48, 0x8d, 0x34, 0x99, 0xdc, 0x74, 0x68, 0x8e,
      0xee, 0x62, 0x16, 0xee, 0xfd, 0x35, 0x12, 0xfa,
      0xd3, 0xb4, 0xdd, 0x48, 0x87, 0x2d, 0xf8, 0xdb,
      0x6c, 0x87, 0x4c, 0x8c, 0xf4, 0x77, 0x4e, 0xa4,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char utmrbc_msgs__msg__JoyDroid__TYPE_NAME[] = "utmrbc_msgs/msg/JoyDroid";

// Define type names, field names, and default values
static char utmrbc_msgs__msg__JoyDroid__FIELD_NAME__joy_rx[] = "joy_rx";
static char utmrbc_msgs__msg__JoyDroid__FIELD_NAME__joy_ry[] = "joy_ry";
static char utmrbc_msgs__msg__JoyDroid__FIELD_NAME__joy_lx[] = "joy_lx";
static char utmrbc_msgs__msg__JoyDroid__FIELD_NAME__joy_ly[] = "joy_ly";
static char utmrbc_msgs__msg__JoyDroid__FIELD_NAME__r2[] = "r2";
static char utmrbc_msgs__msg__JoyDroid__FIELD_NAME__l2[] = "l2";
static char utmrbc_msgs__msg__JoyDroid__FIELD_NAME__mode[] = "mode";
static char utmrbc_msgs__msg__JoyDroid__FIELD_NAME__buttons[] = "buttons";
static char utmrbc_msgs__msg__JoyDroid__FIELD_NAME__touchx[] = "touchx";
static char utmrbc_msgs__msg__JoyDroid__FIELD_NAME__touchy[] = "touchy";

static rosidl_runtime_c__type_description__Field utmrbc_msgs__msg__JoyDroid__FIELDS[] = {
  {
    {utmrbc_msgs__msg__JoyDroid__FIELD_NAME__joy_rx, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__JoyDroid__FIELD_NAME__joy_ry, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__JoyDroid__FIELD_NAME__joy_lx, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__JoyDroid__FIELD_NAME__joy_ly, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__JoyDroid__FIELD_NAME__r2, 2, 2},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__JoyDroid__FIELD_NAME__l2, 2, 2},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__JoyDroid__FIELD_NAME__mode, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__JoyDroid__FIELD_NAME__buttons, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__JoyDroid__FIELD_NAME__touchx, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__JoyDroid__FIELD_NAME__touchy, 6, 6},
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
utmrbc_msgs__msg__JoyDroid__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {utmrbc_msgs__msg__JoyDroid__TYPE_NAME, 24, 24},
      {utmrbc_msgs__msg__JoyDroid__FIELDS, 10, 10},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "uint8 joy_rx\n"
  "uint8 joy_ry\n"
  "uint8 joy_lx\n"
  "uint8 joy_ly\n"
  "uint8 r2\n"
  "uint8 l2\n"
  "uint8 mode\n"
  "int16 buttons\n"
  "float32 touchx\n"
  "float32 touchy";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
utmrbc_msgs__msg__JoyDroid__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {utmrbc_msgs__msg__JoyDroid__TYPE_NAME, 24, 24},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 125, 125},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
utmrbc_msgs__msg__JoyDroid__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *utmrbc_msgs__msg__JoyDroid__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
