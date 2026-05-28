// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from utmrbc_msgs:msg/DwaInput.idl
// generated code does not contain a copyright notice
#include "utmrbc_msgs/msg/detail/dwa_input__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
utmrbc_msgs__msg__DwaInput__init(utmrbc_msgs__msg__DwaInput * msg)
{
  if (!msg) {
    return false;
  }
  // flags
  // xposition
  // yposition
  // xvel
  // yvel
  return true;
}

void
utmrbc_msgs__msg__DwaInput__fini(utmrbc_msgs__msg__DwaInput * msg)
{
  if (!msg) {
    return;
  }
  // flags
  // xposition
  // yposition
  // xvel
  // yvel
}

bool
utmrbc_msgs__msg__DwaInput__are_equal(const utmrbc_msgs__msg__DwaInput * lhs, const utmrbc_msgs__msg__DwaInput * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // flags
  if (lhs->flags != rhs->flags) {
    return false;
  }
  // xposition
  if (lhs->xposition != rhs->xposition) {
    return false;
  }
  // yposition
  if (lhs->yposition != rhs->yposition) {
    return false;
  }
  // xvel
  if (lhs->xvel != rhs->xvel) {
    return false;
  }
  // yvel
  if (lhs->yvel != rhs->yvel) {
    return false;
  }
  return true;
}

bool
utmrbc_msgs__msg__DwaInput__copy(
  const utmrbc_msgs__msg__DwaInput * input,
  utmrbc_msgs__msg__DwaInput * output)
{
  if (!input || !output) {
    return false;
  }
  // flags
  output->flags = input->flags;
  // xposition
  output->xposition = input->xposition;
  // yposition
  output->yposition = input->yposition;
  // xvel
  output->xvel = input->xvel;
  // yvel
  output->yvel = input->yvel;
  return true;
}

utmrbc_msgs__msg__DwaInput *
utmrbc_msgs__msg__DwaInput__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  utmrbc_msgs__msg__DwaInput * msg = (utmrbc_msgs__msg__DwaInput *)allocator.allocate(sizeof(utmrbc_msgs__msg__DwaInput), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(utmrbc_msgs__msg__DwaInput));
  bool success = utmrbc_msgs__msg__DwaInput__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
utmrbc_msgs__msg__DwaInput__destroy(utmrbc_msgs__msg__DwaInput * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    utmrbc_msgs__msg__DwaInput__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
utmrbc_msgs__msg__DwaInput__Sequence__init(utmrbc_msgs__msg__DwaInput__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  utmrbc_msgs__msg__DwaInput * data = NULL;

  if (size) {
    data = (utmrbc_msgs__msg__DwaInput *)allocator.zero_allocate(size, sizeof(utmrbc_msgs__msg__DwaInput), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = utmrbc_msgs__msg__DwaInput__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        utmrbc_msgs__msg__DwaInput__fini(&data[i - 1]);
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
utmrbc_msgs__msg__DwaInput__Sequence__fini(utmrbc_msgs__msg__DwaInput__Sequence * array)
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
      utmrbc_msgs__msg__DwaInput__fini(&array->data[i]);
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

utmrbc_msgs__msg__DwaInput__Sequence *
utmrbc_msgs__msg__DwaInput__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  utmrbc_msgs__msg__DwaInput__Sequence * array = (utmrbc_msgs__msg__DwaInput__Sequence *)allocator.allocate(sizeof(utmrbc_msgs__msg__DwaInput__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = utmrbc_msgs__msg__DwaInput__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
utmrbc_msgs__msg__DwaInput__Sequence__destroy(utmrbc_msgs__msg__DwaInput__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    utmrbc_msgs__msg__DwaInput__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
utmrbc_msgs__msg__DwaInput__Sequence__are_equal(const utmrbc_msgs__msg__DwaInput__Sequence * lhs, const utmrbc_msgs__msg__DwaInput__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!utmrbc_msgs__msg__DwaInput__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
utmrbc_msgs__msg__DwaInput__Sequence__copy(
  const utmrbc_msgs__msg__DwaInput__Sequence * input,
  utmrbc_msgs__msg__DwaInput__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(utmrbc_msgs__msg__DwaInput);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    utmrbc_msgs__msg__DwaInput * data =
      (utmrbc_msgs__msg__DwaInput *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!utmrbc_msgs__msg__DwaInput__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          utmrbc_msgs__msg__DwaInput__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!utmrbc_msgs__msg__DwaInput__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
