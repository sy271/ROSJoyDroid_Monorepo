// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from utmrbc_msgs:msg/JoyDroid.idl
// generated code does not contain a copyright notice
#include "utmrbc_msgs/msg/detail/joy_droid__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
utmrbc_msgs__msg__JoyDroid__init(utmrbc_msgs__msg__JoyDroid * msg)
{
  if (!msg) {
    return false;
  }
  // joy_rx
  // joy_ry
  // joy_lx
  // joy_ly
  // r2
  // l2
  // mode
  // buttons
  // touchx
  // touchy
  return true;
}

void
utmrbc_msgs__msg__JoyDroid__fini(utmrbc_msgs__msg__JoyDroid * msg)
{
  if (!msg) {
    return;
  }
  // joy_rx
  // joy_ry
  // joy_lx
  // joy_ly
  // r2
  // l2
  // mode
  // buttons
  // touchx
  // touchy
}

bool
utmrbc_msgs__msg__JoyDroid__are_equal(const utmrbc_msgs__msg__JoyDroid * lhs, const utmrbc_msgs__msg__JoyDroid * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // joy_rx
  if (lhs->joy_rx != rhs->joy_rx) {
    return false;
  }
  // joy_ry
  if (lhs->joy_ry != rhs->joy_ry) {
    return false;
  }
  // joy_lx
  if (lhs->joy_lx != rhs->joy_lx) {
    return false;
  }
  // joy_ly
  if (lhs->joy_ly != rhs->joy_ly) {
    return false;
  }
  // r2
  if (lhs->r2 != rhs->r2) {
    return false;
  }
  // l2
  if (lhs->l2 != rhs->l2) {
    return false;
  }
  // mode
  if (lhs->mode != rhs->mode) {
    return false;
  }
  // buttons
  if (lhs->buttons != rhs->buttons) {
    return false;
  }
  // touchx
  if (lhs->touchx != rhs->touchx) {
    return false;
  }
  // touchy
  if (lhs->touchy != rhs->touchy) {
    return false;
  }
  return true;
}

bool
utmrbc_msgs__msg__JoyDroid__copy(
  const utmrbc_msgs__msg__JoyDroid * input,
  utmrbc_msgs__msg__JoyDroid * output)
{
  if (!input || !output) {
    return false;
  }
  // joy_rx
  output->joy_rx = input->joy_rx;
  // joy_ry
  output->joy_ry = input->joy_ry;
  // joy_lx
  output->joy_lx = input->joy_lx;
  // joy_ly
  output->joy_ly = input->joy_ly;
  // r2
  output->r2 = input->r2;
  // l2
  output->l2 = input->l2;
  // mode
  output->mode = input->mode;
  // buttons
  output->buttons = input->buttons;
  // touchx
  output->touchx = input->touchx;
  // touchy
  output->touchy = input->touchy;
  return true;
}

utmrbc_msgs__msg__JoyDroid *
utmrbc_msgs__msg__JoyDroid__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  utmrbc_msgs__msg__JoyDroid * msg = (utmrbc_msgs__msg__JoyDroid *)allocator.allocate(sizeof(utmrbc_msgs__msg__JoyDroid), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(utmrbc_msgs__msg__JoyDroid));
  bool success = utmrbc_msgs__msg__JoyDroid__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
utmrbc_msgs__msg__JoyDroid__destroy(utmrbc_msgs__msg__JoyDroid * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    utmrbc_msgs__msg__JoyDroid__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
utmrbc_msgs__msg__JoyDroid__Sequence__init(utmrbc_msgs__msg__JoyDroid__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  utmrbc_msgs__msg__JoyDroid * data = NULL;

  if (size) {
    data = (utmrbc_msgs__msg__JoyDroid *)allocator.zero_allocate(size, sizeof(utmrbc_msgs__msg__JoyDroid), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = utmrbc_msgs__msg__JoyDroid__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        utmrbc_msgs__msg__JoyDroid__fini(&data[i - 1]);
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
utmrbc_msgs__msg__JoyDroid__Sequence__fini(utmrbc_msgs__msg__JoyDroid__Sequence * array)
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
      utmrbc_msgs__msg__JoyDroid__fini(&array->data[i]);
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

utmrbc_msgs__msg__JoyDroid__Sequence *
utmrbc_msgs__msg__JoyDroid__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  utmrbc_msgs__msg__JoyDroid__Sequence * array = (utmrbc_msgs__msg__JoyDroid__Sequence *)allocator.allocate(sizeof(utmrbc_msgs__msg__JoyDroid__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = utmrbc_msgs__msg__JoyDroid__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
utmrbc_msgs__msg__JoyDroid__Sequence__destroy(utmrbc_msgs__msg__JoyDroid__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    utmrbc_msgs__msg__JoyDroid__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
utmrbc_msgs__msg__JoyDroid__Sequence__are_equal(const utmrbc_msgs__msg__JoyDroid__Sequence * lhs, const utmrbc_msgs__msg__JoyDroid__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!utmrbc_msgs__msg__JoyDroid__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
utmrbc_msgs__msg__JoyDroid__Sequence__copy(
  const utmrbc_msgs__msg__JoyDroid__Sequence * input,
  utmrbc_msgs__msg__JoyDroid__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(utmrbc_msgs__msg__JoyDroid);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    utmrbc_msgs__msg__JoyDroid * data =
      (utmrbc_msgs__msg__JoyDroid *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!utmrbc_msgs__msg__JoyDroid__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          utmrbc_msgs__msg__JoyDroid__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!utmrbc_msgs__msg__JoyDroid__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
