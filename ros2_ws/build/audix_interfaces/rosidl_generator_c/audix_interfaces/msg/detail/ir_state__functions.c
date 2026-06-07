// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from audix_interfaces:msg/IrState.idl
// generated code does not contain a copyright notice
#include "audix_interfaces/msg/detail/ir_state__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"
// Member `active`
#include "rosidl_runtime_c/string_functions.h"

bool
audix_interfaces__msg__IrState__init(audix_interfaces__msg__IrState * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    audix_interfaces__msg__IrState__fini(msg);
    return false;
  }
  // front_left
  // front
  // front_right
  // right
  // back
  // left
  // active
  if (!rosidl_runtime_c__String__Sequence__init(&msg->active, 0)) {
    audix_interfaces__msg__IrState__fini(msg);
    return false;
  }
  return true;
}

void
audix_interfaces__msg__IrState__fini(audix_interfaces__msg__IrState * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // front_left
  // front
  // front_right
  // right
  // back
  // left
  // active
  rosidl_runtime_c__String__Sequence__fini(&msg->active);
}

bool
audix_interfaces__msg__IrState__are_equal(const audix_interfaces__msg__IrState * lhs, const audix_interfaces__msg__IrState * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__are_equal(
      &(lhs->header), &(rhs->header)))
  {
    return false;
  }
  // front_left
  if (lhs->front_left != rhs->front_left) {
    return false;
  }
  // front
  if (lhs->front != rhs->front) {
    return false;
  }
  // front_right
  if (lhs->front_right != rhs->front_right) {
    return false;
  }
  // right
  if (lhs->right != rhs->right) {
    return false;
  }
  // back
  if (lhs->back != rhs->back) {
    return false;
  }
  // left
  if (lhs->left != rhs->left) {
    return false;
  }
  // active
  if (!rosidl_runtime_c__String__Sequence__are_equal(
      &(lhs->active), &(rhs->active)))
  {
    return false;
  }
  return true;
}

bool
audix_interfaces__msg__IrState__copy(
  const audix_interfaces__msg__IrState * input,
  audix_interfaces__msg__IrState * output)
{
  if (!input || !output) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__copy(
      &(input->header), &(output->header)))
  {
    return false;
  }
  // front_left
  output->front_left = input->front_left;
  // front
  output->front = input->front;
  // front_right
  output->front_right = input->front_right;
  // right
  output->right = input->right;
  // back
  output->back = input->back;
  // left
  output->left = input->left;
  // active
  if (!rosidl_runtime_c__String__Sequence__copy(
      &(input->active), &(output->active)))
  {
    return false;
  }
  return true;
}

audix_interfaces__msg__IrState *
audix_interfaces__msg__IrState__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__msg__IrState * msg = (audix_interfaces__msg__IrState *)allocator.allocate(sizeof(audix_interfaces__msg__IrState), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(audix_interfaces__msg__IrState));
  bool success = audix_interfaces__msg__IrState__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
audix_interfaces__msg__IrState__destroy(audix_interfaces__msg__IrState * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    audix_interfaces__msg__IrState__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
audix_interfaces__msg__IrState__Sequence__init(audix_interfaces__msg__IrState__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__msg__IrState * data = NULL;

  if (size) {
    data = (audix_interfaces__msg__IrState *)allocator.zero_allocate(size, sizeof(audix_interfaces__msg__IrState), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = audix_interfaces__msg__IrState__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        audix_interfaces__msg__IrState__fini(&data[i - 1]);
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
audix_interfaces__msg__IrState__Sequence__fini(audix_interfaces__msg__IrState__Sequence * array)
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
      audix_interfaces__msg__IrState__fini(&array->data[i]);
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

audix_interfaces__msg__IrState__Sequence *
audix_interfaces__msg__IrState__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__msg__IrState__Sequence * array = (audix_interfaces__msg__IrState__Sequence *)allocator.allocate(sizeof(audix_interfaces__msg__IrState__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = audix_interfaces__msg__IrState__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
audix_interfaces__msg__IrState__Sequence__destroy(audix_interfaces__msg__IrState__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    audix_interfaces__msg__IrState__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
audix_interfaces__msg__IrState__Sequence__are_equal(const audix_interfaces__msg__IrState__Sequence * lhs, const audix_interfaces__msg__IrState__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!audix_interfaces__msg__IrState__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
audix_interfaces__msg__IrState__Sequence__copy(
  const audix_interfaces__msg__IrState__Sequence * input,
  audix_interfaces__msg__IrState__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(audix_interfaces__msg__IrState);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    audix_interfaces__msg__IrState * data =
      (audix_interfaces__msg__IrState *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!audix_interfaces__msg__IrState__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          audix_interfaces__msg__IrState__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!audix_interfaces__msg__IrState__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
