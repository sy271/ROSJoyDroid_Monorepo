// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from utmrbc_msgs:msg/Obstacles.idl
// generated code does not contain a copyright notice
#include "utmrbc_msgs/msg/detail/obstacles__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
utmrbc_msgs__msg__Obstacles__init(utmrbc_msgs__msg__Obstacles * msg)
{
  if (!msg) {
    return false;
  }
  // obsnum
  // obs1x
  // obs1y
  // obs2x
  // obs2y
  // obs3x
  // obs3y
  return true;
}

void
utmrbc_msgs__msg__Obstacles__fini(utmrbc_msgs__msg__Obstacles * msg)
{
  if (!msg) {
    return;
  }
  // obsnum
  // obs1x
  // obs1y
  // obs2x
  // obs2y
  // obs3x
  // obs3y
}

bool
utmrbc_msgs__msg__Obstacles__are_equal(const utmrbc_msgs__msg__Obstacles * lhs, const utmrbc_msgs__msg__Obstacles * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // obsnum
  if (lhs->obsnum != rhs->obsnum) {
    return false;
  }
  // obs1x
  if (lhs->obs1x != rhs->obs1x) {
    return false;
  }
  // obs1y
  if (lhs->obs1y != rhs->obs1y) {
    return false;
  }
  // obs2x
  if (lhs->obs2x != rhs->obs2x) {
    return false;
  }
  // obs2y
  if (lhs->obs2y != rhs->obs2y) {
    return false;
  }
  // obs3x
  if (lhs->obs3x != rhs->obs3x) {
    return false;
  }
  // obs3y
  if (lhs->obs3y != rhs->obs3y) {
    return false;
  }
  return true;
}

bool
utmrbc_msgs__msg__Obstacles__copy(
  const utmrbc_msgs__msg__Obstacles * input,
  utmrbc_msgs__msg__Obstacles * output)
{
  if (!input || !output) {
    return false;
  }
  // obsnum
  output->obsnum = input->obsnum;
  // obs1x
  output->obs1x = input->obs1x;
  // obs1y
  output->obs1y = input->obs1y;
  // obs2x
  output->obs2x = input->obs2x;
  // obs2y
  output->obs2y = input->obs2y;
  // obs3x
  output->obs3x = input->obs3x;
  // obs3y
  output->obs3y = input->obs3y;
  return true;
}

utmrbc_msgs__msg__Obstacles *
utmrbc_msgs__msg__Obstacles__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  utmrbc_msgs__msg__Obstacles * msg = (utmrbc_msgs__msg__Obstacles *)allocator.allocate(sizeof(utmrbc_msgs__msg__Obstacles), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(utmrbc_msgs__msg__Obstacles));
  bool success = utmrbc_msgs__msg__Obstacles__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
utmrbc_msgs__msg__Obstacles__destroy(utmrbc_msgs__msg__Obstacles * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    utmrbc_msgs__msg__Obstacles__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
utmrbc_msgs__msg__Obstacles__Sequence__init(utmrbc_msgs__msg__Obstacles__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  utmrbc_msgs__msg__Obstacles * data = NULL;

  if (size) {
    data = (utmrbc_msgs__msg__Obstacles *)allocator.zero_allocate(size, sizeof(utmrbc_msgs__msg__Obstacles), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = utmrbc_msgs__msg__Obstacles__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        utmrbc_msgs__msg__Obstacles__fini(&data[i - 1]);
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
utmrbc_msgs__msg__Obstacles__Sequence__fini(utmrbc_msgs__msg__Obstacles__Sequence * array)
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
      utmrbc_msgs__msg__Obstacles__fini(&array->data[i]);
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

utmrbc_msgs__msg__Obstacles__Sequence *
utmrbc_msgs__msg__Obstacles__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  utmrbc_msgs__msg__Obstacles__Sequence * array = (utmrbc_msgs__msg__Obstacles__Sequence *)allocator.allocate(sizeof(utmrbc_msgs__msg__Obstacles__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = utmrbc_msgs__msg__Obstacles__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
utmrbc_msgs__msg__Obstacles__Sequence__destroy(utmrbc_msgs__msg__Obstacles__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    utmrbc_msgs__msg__Obstacles__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
utmrbc_msgs__msg__Obstacles__Sequence__are_equal(const utmrbc_msgs__msg__Obstacles__Sequence * lhs, const utmrbc_msgs__msg__Obstacles__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!utmrbc_msgs__msg__Obstacles__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
utmrbc_msgs__msg__Obstacles__Sequence__copy(
  const utmrbc_msgs__msg__Obstacles__Sequence * input,
  utmrbc_msgs__msg__Obstacles__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(utmrbc_msgs__msg__Obstacles);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    utmrbc_msgs__msg__Obstacles * data =
      (utmrbc_msgs__msg__Obstacles *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!utmrbc_msgs__msg__Obstacles__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          utmrbc_msgs__msg__Obstacles__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!utmrbc_msgs__msg__Obstacles__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
