// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from utmrbc_msgs:msg/Control.idl
// generated code does not contain a copyright notice
#include "utmrbc_msgs/msg/detail/control__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
utmrbc_msgs__msg__Control__init(utmrbc_msgs__msg__Control * msg)
{
  if (!msg) {
    return false;
  }
  // variable1
  // variable2
  // variable3
  // variable4
  // flags
  return true;
}

void
utmrbc_msgs__msg__Control__fini(utmrbc_msgs__msg__Control * msg)
{
  if (!msg) {
    return;
  }
  // variable1
  // variable2
  // variable3
  // variable4
  // flags
}

bool
utmrbc_msgs__msg__Control__are_equal(const utmrbc_msgs__msg__Control * lhs, const utmrbc_msgs__msg__Control * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // variable1
  if (lhs->variable1 != rhs->variable1) {
    return false;
  }
  // variable2
  if (lhs->variable2 != rhs->variable2) {
    return false;
  }
  // variable3
  if (lhs->variable3 != rhs->variable3) {
    return false;
  }
  // variable4
  if (lhs->variable4 != rhs->variable4) {
    return false;
  }
  // flags
  if (lhs->flags != rhs->flags) {
    return false;
  }
  return true;
}

bool
utmrbc_msgs__msg__Control__copy(
  const utmrbc_msgs__msg__Control * input,
  utmrbc_msgs__msg__Control * output)
{
  if (!input || !output) {
    return false;
  }
  // variable1
  output->variable1 = input->variable1;
  // variable2
  output->variable2 = input->variable2;
  // variable3
  output->variable3 = input->variable3;
  // variable4
  output->variable4 = input->variable4;
  // flags
  output->flags = input->flags;
  return true;
}

utmrbc_msgs__msg__Control *
utmrbc_msgs__msg__Control__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  utmrbc_msgs__msg__Control * msg = (utmrbc_msgs__msg__Control *)allocator.allocate(sizeof(utmrbc_msgs__msg__Control), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(utmrbc_msgs__msg__Control));
  bool success = utmrbc_msgs__msg__Control__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
utmrbc_msgs__msg__Control__destroy(utmrbc_msgs__msg__Control * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    utmrbc_msgs__msg__Control__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
utmrbc_msgs__msg__Control__Sequence__init(utmrbc_msgs__msg__Control__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  utmrbc_msgs__msg__Control * data = NULL;

  if (size) {
    data = (utmrbc_msgs__msg__Control *)allocator.zero_allocate(size, sizeof(utmrbc_msgs__msg__Control), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = utmrbc_msgs__msg__Control__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        utmrbc_msgs__msg__Control__fini(&data[i - 1]);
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
utmrbc_msgs__msg__Control__Sequence__fini(utmrbc_msgs__msg__Control__Sequence * array)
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
      utmrbc_msgs__msg__Control__fini(&array->data[i]);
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

utmrbc_msgs__msg__Control__Sequence *
utmrbc_msgs__msg__Control__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  utmrbc_msgs__msg__Control__Sequence * array = (utmrbc_msgs__msg__Control__Sequence *)allocator.allocate(sizeof(utmrbc_msgs__msg__Control__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = utmrbc_msgs__msg__Control__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
utmrbc_msgs__msg__Control__Sequence__destroy(utmrbc_msgs__msg__Control__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    utmrbc_msgs__msg__Control__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
utmrbc_msgs__msg__Control__Sequence__are_equal(const utmrbc_msgs__msg__Control__Sequence * lhs, const utmrbc_msgs__msg__Control__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!utmrbc_msgs__msg__Control__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
utmrbc_msgs__msg__Control__Sequence__copy(
  const utmrbc_msgs__msg__Control__Sequence * input,
  utmrbc_msgs__msg__Control__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(utmrbc_msgs__msg__Control);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    utmrbc_msgs__msg__Control * data =
      (utmrbc_msgs__msg__Control *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!utmrbc_msgs__msg__Control__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          utmrbc_msgs__msg__Control__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!utmrbc_msgs__msg__Control__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
