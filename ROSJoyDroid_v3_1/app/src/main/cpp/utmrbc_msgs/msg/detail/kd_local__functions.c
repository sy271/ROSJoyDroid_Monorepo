// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from utmrbc_msgs:msg/KdLocal.idl
// generated code does not contain a copyright notice
#include "utmrbc_msgs/msg/detail/kd_local__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
utmrbc_msgs__msg__KdLocal__init(utmrbc_msgs__msg__KdLocal * msg)
{
  if (!msg) {
    return false;
  }
  // local_x
  // local_y
  // l_laser
  // r_laser
  return true;
}

void
utmrbc_msgs__msg__KdLocal__fini(utmrbc_msgs__msg__KdLocal * msg)
{
  if (!msg) {
    return;
  }
  // local_x
  // local_y
  // l_laser
  // r_laser
}

bool
utmrbc_msgs__msg__KdLocal__are_equal(const utmrbc_msgs__msg__KdLocal * lhs, const utmrbc_msgs__msg__KdLocal * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // local_x
  if (lhs->local_x != rhs->local_x) {
    return false;
  }
  // local_y
  if (lhs->local_y != rhs->local_y) {
    return false;
  }
  // l_laser
  if (lhs->l_laser != rhs->l_laser) {
    return false;
  }
  // r_laser
  if (lhs->r_laser != rhs->r_laser) {
    return false;
  }
  return true;
}

bool
utmrbc_msgs__msg__KdLocal__copy(
  const utmrbc_msgs__msg__KdLocal * input,
  utmrbc_msgs__msg__KdLocal * output)
{
  if (!input || !output) {
    return false;
  }
  // local_x
  output->local_x = input->local_x;
  // local_y
  output->local_y = input->local_y;
  // l_laser
  output->l_laser = input->l_laser;
  // r_laser
  output->r_laser = input->r_laser;
  return true;
}

utmrbc_msgs__msg__KdLocal *
utmrbc_msgs__msg__KdLocal__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  utmrbc_msgs__msg__KdLocal * msg = (utmrbc_msgs__msg__KdLocal *)allocator.allocate(sizeof(utmrbc_msgs__msg__KdLocal), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(utmrbc_msgs__msg__KdLocal));
  bool success = utmrbc_msgs__msg__KdLocal__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
utmrbc_msgs__msg__KdLocal__destroy(utmrbc_msgs__msg__KdLocal * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    utmrbc_msgs__msg__KdLocal__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
utmrbc_msgs__msg__KdLocal__Sequence__init(utmrbc_msgs__msg__KdLocal__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  utmrbc_msgs__msg__KdLocal * data = NULL;

  if (size) {
    data = (utmrbc_msgs__msg__KdLocal *)allocator.zero_allocate(size, sizeof(utmrbc_msgs__msg__KdLocal), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = utmrbc_msgs__msg__KdLocal__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        utmrbc_msgs__msg__KdLocal__fini(&data[i - 1]);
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
utmrbc_msgs__msg__KdLocal__Sequence__fini(utmrbc_msgs__msg__KdLocal__Sequence * array)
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
      utmrbc_msgs__msg__KdLocal__fini(&array->data[i]);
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

utmrbc_msgs__msg__KdLocal__Sequence *
utmrbc_msgs__msg__KdLocal__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  utmrbc_msgs__msg__KdLocal__Sequence * array = (utmrbc_msgs__msg__KdLocal__Sequence *)allocator.allocate(sizeof(utmrbc_msgs__msg__KdLocal__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = utmrbc_msgs__msg__KdLocal__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
utmrbc_msgs__msg__KdLocal__Sequence__destroy(utmrbc_msgs__msg__KdLocal__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    utmrbc_msgs__msg__KdLocal__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
utmrbc_msgs__msg__KdLocal__Sequence__are_equal(const utmrbc_msgs__msg__KdLocal__Sequence * lhs, const utmrbc_msgs__msg__KdLocal__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!utmrbc_msgs__msg__KdLocal__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
utmrbc_msgs__msg__KdLocal__Sequence__copy(
  const utmrbc_msgs__msg__KdLocal__Sequence * input,
  utmrbc_msgs__msg__KdLocal__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(utmrbc_msgs__msg__KdLocal);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    utmrbc_msgs__msg__KdLocal * data =
      (utmrbc_msgs__msg__KdLocal *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!utmrbc_msgs__msg__KdLocal__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          utmrbc_msgs__msg__KdLocal__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!utmrbc_msgs__msg__KdLocal__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
