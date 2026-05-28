// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from utmrbc_msgs:msg/Objects.idl
// generated code does not contain a copyright notice
#include "utmrbc_msgs/msg/detail/objects__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
utmrbc_msgs__msg__Objects__init(utmrbc_msgs__msg__Objects * msg)
{
  if (!msg) {
    return false;
  }
  // basket_x
  // basket_y
  // opponent1_x
  // opponent1_y
  // opponent2_x
  // opponent2_y
  // mate_x
  // mate_y
  return true;
}

void
utmrbc_msgs__msg__Objects__fini(utmrbc_msgs__msg__Objects * msg)
{
  if (!msg) {
    return;
  }
  // basket_x
  // basket_y
  // opponent1_x
  // opponent1_y
  // opponent2_x
  // opponent2_y
  // mate_x
  // mate_y
}

bool
utmrbc_msgs__msg__Objects__are_equal(const utmrbc_msgs__msg__Objects * lhs, const utmrbc_msgs__msg__Objects * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // basket_x
  if (lhs->basket_x != rhs->basket_x) {
    return false;
  }
  // basket_y
  if (lhs->basket_y != rhs->basket_y) {
    return false;
  }
  // opponent1_x
  if (lhs->opponent1_x != rhs->opponent1_x) {
    return false;
  }
  // opponent1_y
  if (lhs->opponent1_y != rhs->opponent1_y) {
    return false;
  }
  // opponent2_x
  if (lhs->opponent2_x != rhs->opponent2_x) {
    return false;
  }
  // opponent2_y
  if (lhs->opponent2_y != rhs->opponent2_y) {
    return false;
  }
  // mate_x
  if (lhs->mate_x != rhs->mate_x) {
    return false;
  }
  // mate_y
  if (lhs->mate_y != rhs->mate_y) {
    return false;
  }
  return true;
}

bool
utmrbc_msgs__msg__Objects__copy(
  const utmrbc_msgs__msg__Objects * input,
  utmrbc_msgs__msg__Objects * output)
{
  if (!input || !output) {
    return false;
  }
  // basket_x
  output->basket_x = input->basket_x;
  // basket_y
  output->basket_y = input->basket_y;
  // opponent1_x
  output->opponent1_x = input->opponent1_x;
  // opponent1_y
  output->opponent1_y = input->opponent1_y;
  // opponent2_x
  output->opponent2_x = input->opponent2_x;
  // opponent2_y
  output->opponent2_y = input->opponent2_y;
  // mate_x
  output->mate_x = input->mate_x;
  // mate_y
  output->mate_y = input->mate_y;
  return true;
}

utmrbc_msgs__msg__Objects *
utmrbc_msgs__msg__Objects__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  utmrbc_msgs__msg__Objects * msg = (utmrbc_msgs__msg__Objects *)allocator.allocate(sizeof(utmrbc_msgs__msg__Objects), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(utmrbc_msgs__msg__Objects));
  bool success = utmrbc_msgs__msg__Objects__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
utmrbc_msgs__msg__Objects__destroy(utmrbc_msgs__msg__Objects * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    utmrbc_msgs__msg__Objects__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
utmrbc_msgs__msg__Objects__Sequence__init(utmrbc_msgs__msg__Objects__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  utmrbc_msgs__msg__Objects * data = NULL;

  if (size) {
    data = (utmrbc_msgs__msg__Objects *)allocator.zero_allocate(size, sizeof(utmrbc_msgs__msg__Objects), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = utmrbc_msgs__msg__Objects__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        utmrbc_msgs__msg__Objects__fini(&data[i - 1]);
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
utmrbc_msgs__msg__Objects__Sequence__fini(utmrbc_msgs__msg__Objects__Sequence * array)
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
      utmrbc_msgs__msg__Objects__fini(&array->data[i]);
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

utmrbc_msgs__msg__Objects__Sequence *
utmrbc_msgs__msg__Objects__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  utmrbc_msgs__msg__Objects__Sequence * array = (utmrbc_msgs__msg__Objects__Sequence *)allocator.allocate(sizeof(utmrbc_msgs__msg__Objects__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = utmrbc_msgs__msg__Objects__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
utmrbc_msgs__msg__Objects__Sequence__destroy(utmrbc_msgs__msg__Objects__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    utmrbc_msgs__msg__Objects__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
utmrbc_msgs__msg__Objects__Sequence__are_equal(const utmrbc_msgs__msg__Objects__Sequence * lhs, const utmrbc_msgs__msg__Objects__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!utmrbc_msgs__msg__Objects__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
utmrbc_msgs__msg__Objects__Sequence__copy(
  const utmrbc_msgs__msg__Objects__Sequence * input,
  utmrbc_msgs__msg__Objects__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(utmrbc_msgs__msg__Objects);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    utmrbc_msgs__msg__Objects * data =
      (utmrbc_msgs__msg__Objects *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!utmrbc_msgs__msg__Objects__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          utmrbc_msgs__msg__Objects__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!utmrbc_msgs__msg__Objects__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
