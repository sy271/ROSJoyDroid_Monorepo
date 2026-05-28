// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from utmrbc_msgs:msg/Odometry.idl
// generated code does not contain a copyright notice

#include "utmrbc_msgs/msg/detail/odometry__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_utmrbc_msgs
const rosidl_type_hash_t *
utmrbc_msgs__msg__Odometry__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x6a, 0xd8, 0x0e, 0x33, 0x4a, 0xc5, 0x3b, 0x9f,
      0x3d, 0x69, 0x5b, 0xb3, 0x08, 0x07, 0x1e, 0x90,
      0x63, 0x9f, 0xdf, 0xaf, 0xab, 0xf0, 0xfc, 0x1e,
      0xee, 0xd0, 0x51, 0xc0, 0xae, 0x27, 0xe7, 0xa3,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char utmrbc_msgs__msg__Odometry__TYPE_NAME[] = "utmrbc_msgs/msg/Odometry";

// Define type names, field names, and default values
static char utmrbc_msgs__msg__Odometry__FIELD_NAME__odom_pose_x[] = "odom_pose_x";
static char utmrbc_msgs__msg__Odometry__FIELD_NAME__odom_pose_y[] = "odom_pose_y";
static char utmrbc_msgs__msg__Odometry__FIELD_NAME__odom_pose_orientation_z[] = "odom_pose_orientation_z";
static char utmrbc_msgs__msg__Odometry__FIELD_NAME__odom_pose_orientation_w[] = "odom_pose_orientation_w";
static char utmrbc_msgs__msg__Odometry__FIELD_NAME__imu_angular_vx[] = "imu_angular_vx";
static char utmrbc_msgs__msg__Odometry__FIELD_NAME__imu_angular_vy[] = "imu_angular_vy";
static char utmrbc_msgs__msg__Odometry__FIELD_NAME__imu_angular_vz[] = "imu_angular_vz";
static char utmrbc_msgs__msg__Odometry__FIELD_NAME__imu_linear_ax[] = "imu_linear_ax";
static char utmrbc_msgs__msg__Odometry__FIELD_NAME__imu_linear_ay[] = "imu_linear_ay";
static char utmrbc_msgs__msg__Odometry__FIELD_NAME__imu_orientation_x[] = "imu_orientation_x";
static char utmrbc_msgs__msg__Odometry__FIELD_NAME__imu_orientation_y[] = "imu_orientation_y";
static char utmrbc_msgs__msg__Odometry__FIELD_NAME__imu_yaw[] = "imu_yaw";

static rosidl_runtime_c__type_description__Field utmrbc_msgs__msg__Odometry__FIELDS[] = {
  {
    {utmrbc_msgs__msg__Odometry__FIELD_NAME__odom_pose_x, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__Odometry__FIELD_NAME__odom_pose_y, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__Odometry__FIELD_NAME__odom_pose_orientation_z, 23, 23},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__Odometry__FIELD_NAME__odom_pose_orientation_w, 23, 23},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__Odometry__FIELD_NAME__imu_angular_vx, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__Odometry__FIELD_NAME__imu_angular_vy, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__Odometry__FIELD_NAME__imu_angular_vz, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__Odometry__FIELD_NAME__imu_linear_ax, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__Odometry__FIELD_NAME__imu_linear_ay, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__Odometry__FIELD_NAME__imu_orientation_x, 17, 17},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__Odometry__FIELD_NAME__imu_orientation_y, 17, 17},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {utmrbc_msgs__msg__Odometry__FIELD_NAME__imu_yaw, 7, 7},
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
utmrbc_msgs__msg__Odometry__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {utmrbc_msgs__msg__Odometry__TYPE_NAME, 24, 24},
      {utmrbc_msgs__msg__Odometry__FIELDS, 12, 12},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "float32 odom_pose_x\n"
  "float32 odom_pose_y\n"
  "\n"
  "float32 odom_pose_orientation_z\n"
  "float32 odom_pose_orientation_w\n"
  "\n"
  "float32 imu_angular_vx\n"
  "float32 imu_angular_vy\n"
  "float32 imu_angular_vz\n"
  "\n"
  "float32 imu_linear_ax\n"
  "float32 imu_linear_ay\n"
  "\n"
  "float32 imu_orientation_x\n"
  "float32 imu_orientation_y\n"
  "\n"
  "float32 imu_yaw";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
utmrbc_msgs__msg__Odometry__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {utmrbc_msgs__msg__Odometry__TYPE_NAME, 24, 24},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 289, 289},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
utmrbc_msgs__msg__Odometry__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *utmrbc_msgs__msg__Odometry__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
