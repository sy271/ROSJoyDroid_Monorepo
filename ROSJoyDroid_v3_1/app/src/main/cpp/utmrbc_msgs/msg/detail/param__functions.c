// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from utmrbc_msgs:msg/Param.idl
// generated code does not contain a copyright notice
#include "utmrbc_msgs/msg/detail/param__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
utmrbc_msgs__msg__Param__init(utmrbc_msgs__msg__Param * msg)
{
  if (!msg) {
    return false;
  }
  // param1
  // param2
  // param3
  // param4
  // param5
  return true;
}

void
utmrbc_msgs__msg__Param__fini(utmrbc_msgs__msg__Param * msg)
{
  if (!msg) {
    return;
  }
  // param1
  // param2
  // param3
  // param4
  // param5
}

bool
utmrbc_msgs__msg__Param__are_equal(const utmrbc_msgs__msg__Param * lhs, const utmrbc_msgs__msg__Param * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // param1
  if (lhs->param1 != rhs->param1) {
    return false;
  }
  // param2
  if (lhs->param2 != rhs->param2) {
    return false;
  }
  // param3
  if (lhs->param3 != rhs->param3) {
    return false;
  }
  // param4
  if (lhs->param4 != rhs->param4) {
    return false;
  }
  // param5
  if (lhs->param5 != rhs->param5) {
    return false;
  }
  return true;
}

bool
utmrbc_msgs__msg__Param__copy(
  const utmrbc_msgs__msg__Param * input,
  utmrbc_msgs__msg__Param * output)
{
  if (!input || !output) {
    return false;
  }
  // param1
  output->param1 = input->param1;
  // param2
  output->param2 = input->param2;
  // param3
  output->param3 = input->param3;
  // param4
  output->param4 = input->param4;
  // param5
  output->param5 = input->param5;
  return true;
}

utmrbc_msgs__msg__Param *
utmrbc_msgs__msg__Param__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  utmrbc_msgs__msg__Param * msg = (utmrbc_msgs__msg__Param *)allocator.allocate(sizeof(utmrbc_msgs__msg__Param), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(utmrbc_msgs__msg__Param));
  bool success = utmrbc_msgs__msg__Param__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
utmrbc_msgs__msg__Param__destroy(utmrbc_msgs__msg__Param * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    utmrbc_msgs__msg__Param__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
utmrbc_msgs__msg__Param__Sequence__init(utmrbc_msgs__msg__Param__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  utmrbc_msgs__msg__Param * data = NULL;

  if (size) {
    data = (utmrbc_msgs__msg__Param *)allocator.zero_allocate(size, sizeof(utmrbc_msgs__msg__Param), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = utmrbc_msgs__msg__Param__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        utmrbc_msgs__msg__Param__fini(&data[i - 1]);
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
utmrbc_msgs__msg__Param__Sequence__fini(utmrbc_msgs__msg__Param__Sequence * array)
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
      utmrbc_msgs__msg__Param__fini(&array->data[i]);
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

utmrbc_msgs__msg__Param__Sequence *
utmrbc_msgs__msg__Param__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  utmrbc_msgs__msg__Param__Sequence * array = (utmrbc_msgs__msg__Param__Sequence *)allocator.allocate(sizeof(utmrbc_msgs__msg__Param__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = utmrbc_msgs__msg__Param__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
utmrbc_msgs__msg__Param__Sequence__destroy(utmrbc_msgs__msg__Param__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    utmrbc_msgs__msg__Param__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
utmrbc_msgs__msg__Param__Sequence__are_equal(const utmrbc_msgs__msg__Param__Sequence * lhs, const utmrbc_msgs__msg__Param__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!utmrbc_msgs__msg__Param__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
utmrbc_msgs__msg__Param__Sequence__copy(
  const utmrbc_msgs__msg__Param__Sequence * input,
  utmrbc_msgs__msg__Param__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(utmrbc_msgs__msg__Param);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    utmrbc_msgs__msg__Param * data =
      (utmrbc_msgs__msg__Param *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!utmrbc_msgs__msg__Param__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          utmrbc_msgs__msg__Param__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!utmrbc_msgs__msg__Param__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
