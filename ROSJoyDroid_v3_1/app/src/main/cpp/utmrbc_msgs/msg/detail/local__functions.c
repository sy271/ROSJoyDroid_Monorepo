// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from utmrbc_msgs:msg/Local.idl
// generated code does not contain a copyright notice
#include "utmrbc_msgs/msg/detail/local__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
utmrbc_msgs__msg__Local__init(utmrbc_msgs__msg__Local * msg)
{
  if (!msg) {
    return false;
  }
  // local_x
  // local_y
  return true;
}

void
utmrbc_msgs__msg__Local__fini(utmrbc_msgs__msg__Local * msg)
{
  if (!msg) {
    return;
  }
  // local_x
  // local_y
}

bool
utmrbc_msgs__msg__Local__are_equal(const utmrbc_msgs__msg__Local * lhs, const utmrbc_msgs__msg__Local * rhs)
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
  return true;
}

bool
utmrbc_msgs__msg__Local__copy(
  const utmrbc_msgs__msg__Local * input,
  utmrbc_msgs__msg__Local * output)
{
  if (!input || !output) {
    return false;
  }
  // local_x
  output->local_x = input->local_x;
  // local_y
  output->local_y = input->local_y;
  return true;
}

utmrbc_msgs__msg__Local *
utmrbc_msgs__msg__Local__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  utmrbc_msgs__msg__Local * msg = (utmrbc_msgs__msg__Local *)allocator.allocate(sizeof(utmrbc_msgs__msg__Local), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(utmrbc_msgs__msg__Local));
  bool success = utmrbc_msgs__msg__Local__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
utmrbc_msgs__msg__Local__destroy(utmrbc_msgs__msg__Local * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    utmrbc_msgs__msg__Local__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
utmrbc_msgs__msg__Local__Sequence__init(utmrbc_msgs__msg__Local__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  utmrbc_msgs__msg__Local * data = NULL;

  if (size) {
    data = (utmrbc_msgs__msg__Local *)allocator.zero_allocate(size, sizeof(utmrbc_msgs__msg__Local), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = utmrbc_msgs__msg__Local__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        utmrbc_msgs__msg__Local__fini(&data[i - 1]);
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
utmrbc_msgs__msg__Local__Sequence__fini(utmrbc_msgs__msg__Local__Sequence * array)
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
      utmrbc_msgs__msg__Local__fini(&array->data[i]);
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

utmrbc_msgs__msg__Local__Sequence *
utmrbc_msgs__msg__Local__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  utmrbc_msgs__msg__Local__Sequence * array = (utmrbc_msgs__msg__Local__Sequence *)allocator.allocate(sizeof(utmrbc_msgs__msg__Local__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = utmrbc_msgs__msg__Local__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
utmrbc_msgs__msg__Local__Sequence__destroy(utmrbc_msgs__msg__Local__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    utmrbc_msgs__msg__Local__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
utmrbc_msgs__msg__Local__Sequence__are_equal(const utmrbc_msgs__msg__Local__Sequence * lhs, const utmrbc_msgs__msg__Local__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!utmrbc_msgs__msg__Local__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
utmrbc_msgs__msg__Local__Sequence__copy(
  const utmrbc_msgs__msg__Local__Sequence * input,
  utmrbc_msgs__msg__Local__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(utmrbc_msgs__msg__Local);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    utmrbc_msgs__msg__Local * data =
      (utmrbc_msgs__msg__Local *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!utmrbc_msgs__msg__Local__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          utmrbc_msgs__msg__Local__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!utmrbc_msgs__msg__Local__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
