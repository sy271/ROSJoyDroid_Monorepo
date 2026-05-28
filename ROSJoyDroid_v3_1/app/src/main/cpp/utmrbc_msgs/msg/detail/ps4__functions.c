// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from utmrbc_msgs:msg/Ps4.idl
// generated code does not contain a copyright notice
#include "utmrbc_msgs/msg/detail/ps4__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `axes`
#include "rosidl_runtime_c/primitives_sequence_functions.h"

bool
utmrbc_msgs__msg__Ps4__init(utmrbc_msgs__msg__Ps4 * msg)
{
  if (!msg) {
    return false;
  }
  // axes
  if (!rosidl_runtime_c__uint8__Sequence__init(&msg->axes, 0)) {
    utmrbc_msgs__msg__Ps4__fini(msg);
    return false;
  }
  // axes1
  // axes2
  // axes3
  // axes4
  // axes5
  // axes6
  // axes7
  // axes8
  // buttons
  return true;
}

void
utmrbc_msgs__msg__Ps4__fini(utmrbc_msgs__msg__Ps4 * msg)
{
  if (!msg) {
    return;
  }
  // axes
  rosidl_runtime_c__uint8__Sequence__fini(&msg->axes);
  // axes1
  // axes2
  // axes3
  // axes4
  // axes5
  // axes6
  // axes7
  // axes8
  // buttons
}

bool
utmrbc_msgs__msg__Ps4__are_equal(const utmrbc_msgs__msg__Ps4 * lhs, const utmrbc_msgs__msg__Ps4 * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // axes
  if (!rosidl_runtime_c__uint8__Sequence__are_equal(
      &(lhs->axes), &(rhs->axes)))
  {
    return false;
  }
  // axes1
  if (lhs->axes1 != rhs->axes1) {
    return false;
  }
  // axes2
  if (lhs->axes2 != rhs->axes2) {
    return false;
  }
  // axes3
  if (lhs->axes3 != rhs->axes3) {
    return false;
  }
  // axes4
  if (lhs->axes4 != rhs->axes4) {
    return false;
  }
  // axes5
  if (lhs->axes5 != rhs->axes5) {
    return false;
  }
  // axes6
  if (lhs->axes6 != rhs->axes6) {
    return false;
  }
  // axes7
  if (lhs->axes7 != rhs->axes7) {
    return false;
  }
  // axes8
  if (lhs->axes8 != rhs->axes8) {
    return false;
  }
  // buttons
  if (lhs->buttons != rhs->buttons) {
    return false;
  }
  return true;
}

bool
utmrbc_msgs__msg__Ps4__copy(
  const utmrbc_msgs__msg__Ps4 * input,
  utmrbc_msgs__msg__Ps4 * output)
{
  if (!input || !output) {
    return false;
  }
  // axes
  if (!rosidl_runtime_c__uint8__Sequence__copy(
      &(input->axes), &(output->axes)))
  {
    return false;
  }
  // axes1
  output->axes1 = input->axes1;
  // axes2
  output->axes2 = input->axes2;
  // axes3
  output->axes3 = input->axes3;
  // axes4
  output->axes4 = input->axes4;
  // axes5
  output->axes5 = input->axes5;
  // axes6
  output->axes6 = input->axes6;
  // axes7
  output->axes7 = input->axes7;
  // axes8
  output->axes8 = input->axes8;
  // buttons
  output->buttons = input->buttons;
  return true;
}

utmrbc_msgs__msg__Ps4 *
utmrbc_msgs__msg__Ps4__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  utmrbc_msgs__msg__Ps4 * msg = (utmrbc_msgs__msg__Ps4 *)allocator.allocate(sizeof(utmrbc_msgs__msg__Ps4), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(utmrbc_msgs__msg__Ps4));
  bool success = utmrbc_msgs__msg__Ps4__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
utmrbc_msgs__msg__Ps4__destroy(utmrbc_msgs__msg__Ps4 * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    utmrbc_msgs__msg__Ps4__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
utmrbc_msgs__msg__Ps4__Sequence__init(utmrbc_msgs__msg__Ps4__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  utmrbc_msgs__msg__Ps4 * data = NULL;

  if (size) {
    data = (utmrbc_msgs__msg__Ps4 *)allocator.zero_allocate(size, sizeof(utmrbc_msgs__msg__Ps4), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = utmrbc_msgs__msg__Ps4__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        utmrbc_msgs__msg__Ps4__fini(&data[i - 1]);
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
utmrbc_msgs__msg__Ps4__Sequence__fini(utmrbc_msgs__msg__Ps4__Sequence * array)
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
      utmrbc_msgs__msg__Ps4__fini(&array->data[i]);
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

utmrbc_msgs__msg__Ps4__Sequence *
utmrbc_msgs__msg__Ps4__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  utmrbc_msgs__msg__Ps4__Sequence * array = (utmrbc_msgs__msg__Ps4__Sequence *)allocator.allocate(sizeof(utmrbc_msgs__msg__Ps4__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = utmrbc_msgs__msg__Ps4__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
utmrbc_msgs__msg__Ps4__Sequence__destroy(utmrbc_msgs__msg__Ps4__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    utmrbc_msgs__msg__Ps4__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
utmrbc_msgs__msg__Ps4__Sequence__are_equal(const utmrbc_msgs__msg__Ps4__Sequence * lhs, const utmrbc_msgs__msg__Ps4__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!utmrbc_msgs__msg__Ps4__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
utmrbc_msgs__msg__Ps4__Sequence__copy(
  const utmrbc_msgs__msg__Ps4__Sequence * input,
  utmrbc_msgs__msg__Ps4__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(utmrbc_msgs__msg__Ps4);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    utmrbc_msgs__msg__Ps4 * data =
      (utmrbc_msgs__msg__Ps4 *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!utmrbc_msgs__msg__Ps4__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          utmrbc_msgs__msg__Ps4__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!utmrbc_msgs__msg__Ps4__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
