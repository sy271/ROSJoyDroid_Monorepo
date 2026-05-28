// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from utmrbc_msgs:msg/Odometry.idl
// generated code does not contain a copyright notice
#include "utmrbc_msgs/msg/detail/odometry__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
utmrbc_msgs__msg__Odometry__init(utmrbc_msgs__msg__Odometry * msg)
{
  if (!msg) {
    return false;
  }
  // odom_pose_x
  // odom_pose_y
  // odom_pose_orientation_z
  // odom_pose_orientation_w
  // imu_angular_vx
  // imu_angular_vy
  // imu_angular_vz
  // imu_linear_ax
  // imu_linear_ay
  // imu_orientation_x
  // imu_orientation_y
  // imu_yaw
  return true;
}

void
utmrbc_msgs__msg__Odometry__fini(utmrbc_msgs__msg__Odometry * msg)
{
  if (!msg) {
    return;
  }
  // odom_pose_x
  // odom_pose_y
  // odom_pose_orientation_z
  // odom_pose_orientation_w
  // imu_angular_vx
  // imu_angular_vy
  // imu_angular_vz
  // imu_linear_ax
  // imu_linear_ay
  // imu_orientation_x
  // imu_orientation_y
  // imu_yaw
}

bool
utmrbc_msgs__msg__Odometry__are_equal(const utmrbc_msgs__msg__Odometry * lhs, const utmrbc_msgs__msg__Odometry * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // odom_pose_x
  if (lhs->odom_pose_x != rhs->odom_pose_x) {
    return false;
  }
  // odom_pose_y
  if (lhs->odom_pose_y != rhs->odom_pose_y) {
    return false;
  }
  // odom_pose_orientation_z
  if (lhs->odom_pose_orientation_z != rhs->odom_pose_orientation_z) {
    return false;
  }
  // odom_pose_orientation_w
  if (lhs->odom_pose_orientation_w != rhs->odom_pose_orientation_w) {
    return false;
  }
  // imu_angular_vx
  if (lhs->imu_angular_vx != rhs->imu_angular_vx) {
    return false;
  }
  // imu_angular_vy
  if (lhs->imu_angular_vy != rhs->imu_angular_vy) {
    return false;
  }
  // imu_angular_vz
  if (lhs->imu_angular_vz != rhs->imu_angular_vz) {
    return false;
  }
  // imu_linear_ax
  if (lhs->imu_linear_ax != rhs->imu_linear_ax) {
    return false;
  }
  // imu_linear_ay
  if (lhs->imu_linear_ay != rhs->imu_linear_ay) {
    return false;
  }
  // imu_orientation_x
  if (lhs->imu_orientation_x != rhs->imu_orientation_x) {
    return false;
  }
  // imu_orientation_y
  if (lhs->imu_orientation_y != rhs->imu_orientation_y) {
    return false;
  }
  // imu_yaw
  if (lhs->imu_yaw != rhs->imu_yaw) {
    return false;
  }
  return true;
}

bool
utmrbc_msgs__msg__Odometry__copy(
  const utmrbc_msgs__msg__Odometry * input,
  utmrbc_msgs__msg__Odometry * output)
{
  if (!input || !output) {
    return false;
  }
  // odom_pose_x
  output->odom_pose_x = input->odom_pose_x;
  // odom_pose_y
  output->odom_pose_y = input->odom_pose_y;
  // odom_pose_orientation_z
  output->odom_pose_orientation_z = input->odom_pose_orientation_z;
  // odom_pose_orientation_w
  output->odom_pose_orientation_w = input->odom_pose_orientation_w;
  // imu_angular_vx
  output->imu_angular_vx = input->imu_angular_vx;
  // imu_angular_vy
  output->imu_angular_vy = input->imu_angular_vy;
  // imu_angular_vz
  output->imu_angular_vz = input->imu_angular_vz;
  // imu_linear_ax
  output->imu_linear_ax = input->imu_linear_ax;
  // imu_linear_ay
  output->imu_linear_ay = input->imu_linear_ay;
  // imu_orientation_x
  output->imu_orientation_x = input->imu_orientation_x;
  // imu_orientation_y
  output->imu_orientation_y = input->imu_orientation_y;
  // imu_yaw
  output->imu_yaw = input->imu_yaw;
  return true;
}

utmrbc_msgs__msg__Odometry *
utmrbc_msgs__msg__Odometry__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  utmrbc_msgs__msg__Odometry * msg = (utmrbc_msgs__msg__Odometry *)allocator.allocate(sizeof(utmrbc_msgs__msg__Odometry), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(utmrbc_msgs__msg__Odometry));
  bool success = utmrbc_msgs__msg__Odometry__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
utmrbc_msgs__msg__Odometry__destroy(utmrbc_msgs__msg__Odometry * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    utmrbc_msgs__msg__Odometry__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
utmrbc_msgs__msg__Odometry__Sequence__init(utmrbc_msgs__msg__Odometry__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  utmrbc_msgs__msg__Odometry * data = NULL;

  if (size) {
    data = (utmrbc_msgs__msg__Odometry *)allocator.zero_allocate(size, sizeof(utmrbc_msgs__msg__Odometry), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = utmrbc_msgs__msg__Odometry__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        utmrbc_msgs__msg__Odometry__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
utmrbc_msgs__msg__Odometry__Sequence__fini(utmrbc_msgs__msg__Odometry__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      utmrbc_msgs__msg__Odometry__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

utmrbc_msgs__msg__Odometry__Sequence *
utmrbc_msgs__msg__Odometry__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  utmrbc_msgs__msg__Odometry__Sequence * array = (utmrbc_msgs__msg__Odometry__Sequence *)allocator.allocate(sizeof(utmrbc_msgs__msg__Odometry__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = utmrbc_msgs__msg__Odometry__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
utmrbc_msgs__msg__Odometry__Sequence__destroy(utmrbc_msgs__msg__Odometry__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    utmrbc_msgs__msg__Odometry__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
utmrbc_msgs__msg__Odometry__Sequence__are_equal(const utmrbc_msgs__msg__Odometry__Sequence * lhs, const utmrbc_msgs__msg__Odometry__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!utmrbc_msgs__msg__Odometry__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
utmrbc_msgs__msg__Odometry__Sequence__copy(
  const utmrbc_msgs__msg__Odometry__Sequence * input,
  utmrbc_msgs__msg__Odometry__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(utmrbc_msgs__msg__Odometry);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    utmrbc_msgs__msg__Odometry * data =
      (utmrbc_msgs__msg__Odometry *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!utmrbc_msgs__msg__Odometry__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          utmrbc_msgs__msg__Odometry__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!utmrbc_msgs__msg__Odometry__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
