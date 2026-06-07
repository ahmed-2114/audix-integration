// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from audix_interfaces:action/MoveSegment.idl
// generated code does not contain a copyright notice
#include "audix_interfaces/action/detail/move_segment__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
audix_interfaces__action__MoveSegment_Goal__init(audix_interfaces__action__MoveSegment_Goal * msg)
{
  if (!msg) {
    return false;
  }
  // angle_deg
  // distance_m
  // heading_deg
  // timeout_s
  return true;
}

void
audix_interfaces__action__MoveSegment_Goal__fini(audix_interfaces__action__MoveSegment_Goal * msg)
{
  if (!msg) {
    return;
  }
  // angle_deg
  // distance_m
  // heading_deg
  // timeout_s
}

bool
audix_interfaces__action__MoveSegment_Goal__are_equal(const audix_interfaces__action__MoveSegment_Goal * lhs, const audix_interfaces__action__MoveSegment_Goal * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // angle_deg
  if (lhs->angle_deg != rhs->angle_deg) {
    return false;
  }
  // distance_m
  if (lhs->distance_m != rhs->distance_m) {
    return false;
  }
  // heading_deg
  if (lhs->heading_deg != rhs->heading_deg) {
    return false;
  }
  // timeout_s
  if (lhs->timeout_s != rhs->timeout_s) {
    return false;
  }
  return true;
}

bool
audix_interfaces__action__MoveSegment_Goal__copy(
  const audix_interfaces__action__MoveSegment_Goal * input,
  audix_interfaces__action__MoveSegment_Goal * output)
{
  if (!input || !output) {
    return false;
  }
  // angle_deg
  output->angle_deg = input->angle_deg;
  // distance_m
  output->distance_m = input->distance_m;
  // heading_deg
  output->heading_deg = input->heading_deg;
  // timeout_s
  output->timeout_s = input->timeout_s;
  return true;
}

audix_interfaces__action__MoveSegment_Goal *
audix_interfaces__action__MoveSegment_Goal__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__MoveSegment_Goal * msg = (audix_interfaces__action__MoveSegment_Goal *)allocator.allocate(sizeof(audix_interfaces__action__MoveSegment_Goal), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(audix_interfaces__action__MoveSegment_Goal));
  bool success = audix_interfaces__action__MoveSegment_Goal__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
audix_interfaces__action__MoveSegment_Goal__destroy(audix_interfaces__action__MoveSegment_Goal * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    audix_interfaces__action__MoveSegment_Goal__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
audix_interfaces__action__MoveSegment_Goal__Sequence__init(audix_interfaces__action__MoveSegment_Goal__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__MoveSegment_Goal * data = NULL;

  if (size) {
    data = (audix_interfaces__action__MoveSegment_Goal *)allocator.zero_allocate(size, sizeof(audix_interfaces__action__MoveSegment_Goal), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = audix_interfaces__action__MoveSegment_Goal__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        audix_interfaces__action__MoveSegment_Goal__fini(&data[i - 1]);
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
audix_interfaces__action__MoveSegment_Goal__Sequence__fini(audix_interfaces__action__MoveSegment_Goal__Sequence * array)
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
      audix_interfaces__action__MoveSegment_Goal__fini(&array->data[i]);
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

audix_interfaces__action__MoveSegment_Goal__Sequence *
audix_interfaces__action__MoveSegment_Goal__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__MoveSegment_Goal__Sequence * array = (audix_interfaces__action__MoveSegment_Goal__Sequence *)allocator.allocate(sizeof(audix_interfaces__action__MoveSegment_Goal__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = audix_interfaces__action__MoveSegment_Goal__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
audix_interfaces__action__MoveSegment_Goal__Sequence__destroy(audix_interfaces__action__MoveSegment_Goal__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    audix_interfaces__action__MoveSegment_Goal__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
audix_interfaces__action__MoveSegment_Goal__Sequence__are_equal(const audix_interfaces__action__MoveSegment_Goal__Sequence * lhs, const audix_interfaces__action__MoveSegment_Goal__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!audix_interfaces__action__MoveSegment_Goal__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
audix_interfaces__action__MoveSegment_Goal__Sequence__copy(
  const audix_interfaces__action__MoveSegment_Goal__Sequence * input,
  audix_interfaces__action__MoveSegment_Goal__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(audix_interfaces__action__MoveSegment_Goal);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    audix_interfaces__action__MoveSegment_Goal * data =
      (audix_interfaces__action__MoveSegment_Goal *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!audix_interfaces__action__MoveSegment_Goal__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          audix_interfaces__action__MoveSegment_Goal__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!audix_interfaces__action__MoveSegment_Goal__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `result`
// Member `message`
// Member `raw_json`
#include "rosidl_runtime_c/string_functions.h"

bool
audix_interfaces__action__MoveSegment_Result__init(audix_interfaces__action__MoveSegment_Result * msg)
{
  if (!msg) {
    return false;
  }
  // ok
  // result
  if (!rosidl_runtime_c__String__init(&msg->result)) {
    audix_interfaces__action__MoveSegment_Result__fini(msg);
    return false;
  }
  // message
  if (!rosidl_runtime_c__String__init(&msg->message)) {
    audix_interfaces__action__MoveSegment_Result__fini(msg);
    return false;
  }
  // forward_cm
  // strafe_cm
  // heading_deg
  // raw_json
  if (!rosidl_runtime_c__String__init(&msg->raw_json)) {
    audix_interfaces__action__MoveSegment_Result__fini(msg);
    return false;
  }
  return true;
}

void
audix_interfaces__action__MoveSegment_Result__fini(audix_interfaces__action__MoveSegment_Result * msg)
{
  if (!msg) {
    return;
  }
  // ok
  // result
  rosidl_runtime_c__String__fini(&msg->result);
  // message
  rosidl_runtime_c__String__fini(&msg->message);
  // forward_cm
  // strafe_cm
  // heading_deg
  // raw_json
  rosidl_runtime_c__String__fini(&msg->raw_json);
}

bool
audix_interfaces__action__MoveSegment_Result__are_equal(const audix_interfaces__action__MoveSegment_Result * lhs, const audix_interfaces__action__MoveSegment_Result * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // ok
  if (lhs->ok != rhs->ok) {
    return false;
  }
  // result
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->result), &(rhs->result)))
  {
    return false;
  }
  // message
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->message), &(rhs->message)))
  {
    return false;
  }
  // forward_cm
  if (lhs->forward_cm != rhs->forward_cm) {
    return false;
  }
  // strafe_cm
  if (lhs->strafe_cm != rhs->strafe_cm) {
    return false;
  }
  // heading_deg
  if (lhs->heading_deg != rhs->heading_deg) {
    return false;
  }
  // raw_json
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->raw_json), &(rhs->raw_json)))
  {
    return false;
  }
  return true;
}

bool
audix_interfaces__action__MoveSegment_Result__copy(
  const audix_interfaces__action__MoveSegment_Result * input,
  audix_interfaces__action__MoveSegment_Result * output)
{
  if (!input || !output) {
    return false;
  }
  // ok
  output->ok = input->ok;
  // result
  if (!rosidl_runtime_c__String__copy(
      &(input->result), &(output->result)))
  {
    return false;
  }
  // message
  if (!rosidl_runtime_c__String__copy(
      &(input->message), &(output->message)))
  {
    return false;
  }
  // forward_cm
  output->forward_cm = input->forward_cm;
  // strafe_cm
  output->strafe_cm = input->strafe_cm;
  // heading_deg
  output->heading_deg = input->heading_deg;
  // raw_json
  if (!rosidl_runtime_c__String__copy(
      &(input->raw_json), &(output->raw_json)))
  {
    return false;
  }
  return true;
}

audix_interfaces__action__MoveSegment_Result *
audix_interfaces__action__MoveSegment_Result__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__MoveSegment_Result * msg = (audix_interfaces__action__MoveSegment_Result *)allocator.allocate(sizeof(audix_interfaces__action__MoveSegment_Result), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(audix_interfaces__action__MoveSegment_Result));
  bool success = audix_interfaces__action__MoveSegment_Result__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
audix_interfaces__action__MoveSegment_Result__destroy(audix_interfaces__action__MoveSegment_Result * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    audix_interfaces__action__MoveSegment_Result__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
audix_interfaces__action__MoveSegment_Result__Sequence__init(audix_interfaces__action__MoveSegment_Result__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__MoveSegment_Result * data = NULL;

  if (size) {
    data = (audix_interfaces__action__MoveSegment_Result *)allocator.zero_allocate(size, sizeof(audix_interfaces__action__MoveSegment_Result), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = audix_interfaces__action__MoveSegment_Result__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        audix_interfaces__action__MoveSegment_Result__fini(&data[i - 1]);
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
audix_interfaces__action__MoveSegment_Result__Sequence__fini(audix_interfaces__action__MoveSegment_Result__Sequence * array)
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
      audix_interfaces__action__MoveSegment_Result__fini(&array->data[i]);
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

audix_interfaces__action__MoveSegment_Result__Sequence *
audix_interfaces__action__MoveSegment_Result__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__MoveSegment_Result__Sequence * array = (audix_interfaces__action__MoveSegment_Result__Sequence *)allocator.allocate(sizeof(audix_interfaces__action__MoveSegment_Result__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = audix_interfaces__action__MoveSegment_Result__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
audix_interfaces__action__MoveSegment_Result__Sequence__destroy(audix_interfaces__action__MoveSegment_Result__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    audix_interfaces__action__MoveSegment_Result__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
audix_interfaces__action__MoveSegment_Result__Sequence__are_equal(const audix_interfaces__action__MoveSegment_Result__Sequence * lhs, const audix_interfaces__action__MoveSegment_Result__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!audix_interfaces__action__MoveSegment_Result__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
audix_interfaces__action__MoveSegment_Result__Sequence__copy(
  const audix_interfaces__action__MoveSegment_Result__Sequence * input,
  audix_interfaces__action__MoveSegment_Result__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(audix_interfaces__action__MoveSegment_Result);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    audix_interfaces__action__MoveSegment_Result * data =
      (audix_interfaces__action__MoveSegment_Result *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!audix_interfaces__action__MoveSegment_Result__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          audix_interfaces__action__MoveSegment_Result__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!audix_interfaces__action__MoveSegment_Result__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


bool
audix_interfaces__action__MoveSegment_Feedback__init(audix_interfaces__action__MoveSegment_Feedback * msg)
{
  if (!msg) {
    return false;
  }
  // elapsed_s
  // forward_cm
  // strafe_cm
  // heading_deg
  return true;
}

void
audix_interfaces__action__MoveSegment_Feedback__fini(audix_interfaces__action__MoveSegment_Feedback * msg)
{
  if (!msg) {
    return;
  }
  // elapsed_s
  // forward_cm
  // strafe_cm
  // heading_deg
}

bool
audix_interfaces__action__MoveSegment_Feedback__are_equal(const audix_interfaces__action__MoveSegment_Feedback * lhs, const audix_interfaces__action__MoveSegment_Feedback * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // elapsed_s
  if (lhs->elapsed_s != rhs->elapsed_s) {
    return false;
  }
  // forward_cm
  if (lhs->forward_cm != rhs->forward_cm) {
    return false;
  }
  // strafe_cm
  if (lhs->strafe_cm != rhs->strafe_cm) {
    return false;
  }
  // heading_deg
  if (lhs->heading_deg != rhs->heading_deg) {
    return false;
  }
  return true;
}

bool
audix_interfaces__action__MoveSegment_Feedback__copy(
  const audix_interfaces__action__MoveSegment_Feedback * input,
  audix_interfaces__action__MoveSegment_Feedback * output)
{
  if (!input || !output) {
    return false;
  }
  // elapsed_s
  output->elapsed_s = input->elapsed_s;
  // forward_cm
  output->forward_cm = input->forward_cm;
  // strafe_cm
  output->strafe_cm = input->strafe_cm;
  // heading_deg
  output->heading_deg = input->heading_deg;
  return true;
}

audix_interfaces__action__MoveSegment_Feedback *
audix_interfaces__action__MoveSegment_Feedback__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__MoveSegment_Feedback * msg = (audix_interfaces__action__MoveSegment_Feedback *)allocator.allocate(sizeof(audix_interfaces__action__MoveSegment_Feedback), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(audix_interfaces__action__MoveSegment_Feedback));
  bool success = audix_interfaces__action__MoveSegment_Feedback__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
audix_interfaces__action__MoveSegment_Feedback__destroy(audix_interfaces__action__MoveSegment_Feedback * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    audix_interfaces__action__MoveSegment_Feedback__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
audix_interfaces__action__MoveSegment_Feedback__Sequence__init(audix_interfaces__action__MoveSegment_Feedback__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__MoveSegment_Feedback * data = NULL;

  if (size) {
    data = (audix_interfaces__action__MoveSegment_Feedback *)allocator.zero_allocate(size, sizeof(audix_interfaces__action__MoveSegment_Feedback), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = audix_interfaces__action__MoveSegment_Feedback__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        audix_interfaces__action__MoveSegment_Feedback__fini(&data[i - 1]);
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
audix_interfaces__action__MoveSegment_Feedback__Sequence__fini(audix_interfaces__action__MoveSegment_Feedback__Sequence * array)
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
      audix_interfaces__action__MoveSegment_Feedback__fini(&array->data[i]);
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

audix_interfaces__action__MoveSegment_Feedback__Sequence *
audix_interfaces__action__MoveSegment_Feedback__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__MoveSegment_Feedback__Sequence * array = (audix_interfaces__action__MoveSegment_Feedback__Sequence *)allocator.allocate(sizeof(audix_interfaces__action__MoveSegment_Feedback__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = audix_interfaces__action__MoveSegment_Feedback__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
audix_interfaces__action__MoveSegment_Feedback__Sequence__destroy(audix_interfaces__action__MoveSegment_Feedback__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    audix_interfaces__action__MoveSegment_Feedback__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
audix_interfaces__action__MoveSegment_Feedback__Sequence__are_equal(const audix_interfaces__action__MoveSegment_Feedback__Sequence * lhs, const audix_interfaces__action__MoveSegment_Feedback__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!audix_interfaces__action__MoveSegment_Feedback__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
audix_interfaces__action__MoveSegment_Feedback__Sequence__copy(
  const audix_interfaces__action__MoveSegment_Feedback__Sequence * input,
  audix_interfaces__action__MoveSegment_Feedback__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(audix_interfaces__action__MoveSegment_Feedback);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    audix_interfaces__action__MoveSegment_Feedback * data =
      (audix_interfaces__action__MoveSegment_Feedback *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!audix_interfaces__action__MoveSegment_Feedback__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          audix_interfaces__action__MoveSegment_Feedback__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!audix_interfaces__action__MoveSegment_Feedback__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `goal_id`
#include "unique_identifier_msgs/msg/detail/uuid__functions.h"
// Member `goal`
// already included above
// #include "audix_interfaces/action/detail/move_segment__functions.h"

bool
audix_interfaces__action__MoveSegment_SendGoal_Request__init(audix_interfaces__action__MoveSegment_SendGoal_Request * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    audix_interfaces__action__MoveSegment_SendGoal_Request__fini(msg);
    return false;
  }
  // goal
  if (!audix_interfaces__action__MoveSegment_Goal__init(&msg->goal)) {
    audix_interfaces__action__MoveSegment_SendGoal_Request__fini(msg);
    return false;
  }
  return true;
}

void
audix_interfaces__action__MoveSegment_SendGoal_Request__fini(audix_interfaces__action__MoveSegment_SendGoal_Request * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
  // goal
  audix_interfaces__action__MoveSegment_Goal__fini(&msg->goal);
}

bool
audix_interfaces__action__MoveSegment_SendGoal_Request__are_equal(const audix_interfaces__action__MoveSegment_SendGoal_Request * lhs, const audix_interfaces__action__MoveSegment_SendGoal_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__are_equal(
      &(lhs->goal_id), &(rhs->goal_id)))
  {
    return false;
  }
  // goal
  if (!audix_interfaces__action__MoveSegment_Goal__are_equal(
      &(lhs->goal), &(rhs->goal)))
  {
    return false;
  }
  return true;
}

bool
audix_interfaces__action__MoveSegment_SendGoal_Request__copy(
  const audix_interfaces__action__MoveSegment_SendGoal_Request * input,
  audix_interfaces__action__MoveSegment_SendGoal_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__copy(
      &(input->goal_id), &(output->goal_id)))
  {
    return false;
  }
  // goal
  if (!audix_interfaces__action__MoveSegment_Goal__copy(
      &(input->goal), &(output->goal)))
  {
    return false;
  }
  return true;
}

audix_interfaces__action__MoveSegment_SendGoal_Request *
audix_interfaces__action__MoveSegment_SendGoal_Request__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__MoveSegment_SendGoal_Request * msg = (audix_interfaces__action__MoveSegment_SendGoal_Request *)allocator.allocate(sizeof(audix_interfaces__action__MoveSegment_SendGoal_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(audix_interfaces__action__MoveSegment_SendGoal_Request));
  bool success = audix_interfaces__action__MoveSegment_SendGoal_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
audix_interfaces__action__MoveSegment_SendGoal_Request__destroy(audix_interfaces__action__MoveSegment_SendGoal_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    audix_interfaces__action__MoveSegment_SendGoal_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
audix_interfaces__action__MoveSegment_SendGoal_Request__Sequence__init(audix_interfaces__action__MoveSegment_SendGoal_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__MoveSegment_SendGoal_Request * data = NULL;

  if (size) {
    data = (audix_interfaces__action__MoveSegment_SendGoal_Request *)allocator.zero_allocate(size, sizeof(audix_interfaces__action__MoveSegment_SendGoal_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = audix_interfaces__action__MoveSegment_SendGoal_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        audix_interfaces__action__MoveSegment_SendGoal_Request__fini(&data[i - 1]);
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
audix_interfaces__action__MoveSegment_SendGoal_Request__Sequence__fini(audix_interfaces__action__MoveSegment_SendGoal_Request__Sequence * array)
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
      audix_interfaces__action__MoveSegment_SendGoal_Request__fini(&array->data[i]);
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

audix_interfaces__action__MoveSegment_SendGoal_Request__Sequence *
audix_interfaces__action__MoveSegment_SendGoal_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__MoveSegment_SendGoal_Request__Sequence * array = (audix_interfaces__action__MoveSegment_SendGoal_Request__Sequence *)allocator.allocate(sizeof(audix_interfaces__action__MoveSegment_SendGoal_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = audix_interfaces__action__MoveSegment_SendGoal_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
audix_interfaces__action__MoveSegment_SendGoal_Request__Sequence__destroy(audix_interfaces__action__MoveSegment_SendGoal_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    audix_interfaces__action__MoveSegment_SendGoal_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
audix_interfaces__action__MoveSegment_SendGoal_Request__Sequence__are_equal(const audix_interfaces__action__MoveSegment_SendGoal_Request__Sequence * lhs, const audix_interfaces__action__MoveSegment_SendGoal_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!audix_interfaces__action__MoveSegment_SendGoal_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
audix_interfaces__action__MoveSegment_SendGoal_Request__Sequence__copy(
  const audix_interfaces__action__MoveSegment_SendGoal_Request__Sequence * input,
  audix_interfaces__action__MoveSegment_SendGoal_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(audix_interfaces__action__MoveSegment_SendGoal_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    audix_interfaces__action__MoveSegment_SendGoal_Request * data =
      (audix_interfaces__action__MoveSegment_SendGoal_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!audix_interfaces__action__MoveSegment_SendGoal_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          audix_interfaces__action__MoveSegment_SendGoal_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!audix_interfaces__action__MoveSegment_SendGoal_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__functions.h"

bool
audix_interfaces__action__MoveSegment_SendGoal_Response__init(audix_interfaces__action__MoveSegment_SendGoal_Response * msg)
{
  if (!msg) {
    return false;
  }
  // accepted
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    audix_interfaces__action__MoveSegment_SendGoal_Response__fini(msg);
    return false;
  }
  return true;
}

void
audix_interfaces__action__MoveSegment_SendGoal_Response__fini(audix_interfaces__action__MoveSegment_SendGoal_Response * msg)
{
  if (!msg) {
    return;
  }
  // accepted
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
}

bool
audix_interfaces__action__MoveSegment_SendGoal_Response__are_equal(const audix_interfaces__action__MoveSegment_SendGoal_Response * lhs, const audix_interfaces__action__MoveSegment_SendGoal_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // accepted
  if (lhs->accepted != rhs->accepted) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__are_equal(
      &(lhs->stamp), &(rhs->stamp)))
  {
    return false;
  }
  return true;
}

bool
audix_interfaces__action__MoveSegment_SendGoal_Response__copy(
  const audix_interfaces__action__MoveSegment_SendGoal_Response * input,
  audix_interfaces__action__MoveSegment_SendGoal_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // accepted
  output->accepted = input->accepted;
  // stamp
  if (!builtin_interfaces__msg__Time__copy(
      &(input->stamp), &(output->stamp)))
  {
    return false;
  }
  return true;
}

audix_interfaces__action__MoveSegment_SendGoal_Response *
audix_interfaces__action__MoveSegment_SendGoal_Response__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__MoveSegment_SendGoal_Response * msg = (audix_interfaces__action__MoveSegment_SendGoal_Response *)allocator.allocate(sizeof(audix_interfaces__action__MoveSegment_SendGoal_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(audix_interfaces__action__MoveSegment_SendGoal_Response));
  bool success = audix_interfaces__action__MoveSegment_SendGoal_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
audix_interfaces__action__MoveSegment_SendGoal_Response__destroy(audix_interfaces__action__MoveSegment_SendGoal_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    audix_interfaces__action__MoveSegment_SendGoal_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
audix_interfaces__action__MoveSegment_SendGoal_Response__Sequence__init(audix_interfaces__action__MoveSegment_SendGoal_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__MoveSegment_SendGoal_Response * data = NULL;

  if (size) {
    data = (audix_interfaces__action__MoveSegment_SendGoal_Response *)allocator.zero_allocate(size, sizeof(audix_interfaces__action__MoveSegment_SendGoal_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = audix_interfaces__action__MoveSegment_SendGoal_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        audix_interfaces__action__MoveSegment_SendGoal_Response__fini(&data[i - 1]);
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
audix_interfaces__action__MoveSegment_SendGoal_Response__Sequence__fini(audix_interfaces__action__MoveSegment_SendGoal_Response__Sequence * array)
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
      audix_interfaces__action__MoveSegment_SendGoal_Response__fini(&array->data[i]);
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

audix_interfaces__action__MoveSegment_SendGoal_Response__Sequence *
audix_interfaces__action__MoveSegment_SendGoal_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__MoveSegment_SendGoal_Response__Sequence * array = (audix_interfaces__action__MoveSegment_SendGoal_Response__Sequence *)allocator.allocate(sizeof(audix_interfaces__action__MoveSegment_SendGoal_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = audix_interfaces__action__MoveSegment_SendGoal_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
audix_interfaces__action__MoveSegment_SendGoal_Response__Sequence__destroy(audix_interfaces__action__MoveSegment_SendGoal_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    audix_interfaces__action__MoveSegment_SendGoal_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
audix_interfaces__action__MoveSegment_SendGoal_Response__Sequence__are_equal(const audix_interfaces__action__MoveSegment_SendGoal_Response__Sequence * lhs, const audix_interfaces__action__MoveSegment_SendGoal_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!audix_interfaces__action__MoveSegment_SendGoal_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
audix_interfaces__action__MoveSegment_SendGoal_Response__Sequence__copy(
  const audix_interfaces__action__MoveSegment_SendGoal_Response__Sequence * input,
  audix_interfaces__action__MoveSegment_SendGoal_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(audix_interfaces__action__MoveSegment_SendGoal_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    audix_interfaces__action__MoveSegment_SendGoal_Response * data =
      (audix_interfaces__action__MoveSegment_SendGoal_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!audix_interfaces__action__MoveSegment_SendGoal_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          audix_interfaces__action__MoveSegment_SendGoal_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!audix_interfaces__action__MoveSegment_SendGoal_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `info`
#include "service_msgs/msg/detail/service_event_info__functions.h"
// Member `request`
// Member `response`
// already included above
// #include "audix_interfaces/action/detail/move_segment__functions.h"

bool
audix_interfaces__action__MoveSegment_SendGoal_Event__init(audix_interfaces__action__MoveSegment_SendGoal_Event * msg)
{
  if (!msg) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__init(&msg->info)) {
    audix_interfaces__action__MoveSegment_SendGoal_Event__fini(msg);
    return false;
  }
  // request
  if (!audix_interfaces__action__MoveSegment_SendGoal_Request__Sequence__init(&msg->request, 0)) {
    audix_interfaces__action__MoveSegment_SendGoal_Event__fini(msg);
    return false;
  }
  // response
  if (!audix_interfaces__action__MoveSegment_SendGoal_Response__Sequence__init(&msg->response, 0)) {
    audix_interfaces__action__MoveSegment_SendGoal_Event__fini(msg);
    return false;
  }
  return true;
}

void
audix_interfaces__action__MoveSegment_SendGoal_Event__fini(audix_interfaces__action__MoveSegment_SendGoal_Event * msg)
{
  if (!msg) {
    return;
  }
  // info
  service_msgs__msg__ServiceEventInfo__fini(&msg->info);
  // request
  audix_interfaces__action__MoveSegment_SendGoal_Request__Sequence__fini(&msg->request);
  // response
  audix_interfaces__action__MoveSegment_SendGoal_Response__Sequence__fini(&msg->response);
}

bool
audix_interfaces__action__MoveSegment_SendGoal_Event__are_equal(const audix_interfaces__action__MoveSegment_SendGoal_Event * lhs, const audix_interfaces__action__MoveSegment_SendGoal_Event * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__are_equal(
      &(lhs->info), &(rhs->info)))
  {
    return false;
  }
  // request
  if (!audix_interfaces__action__MoveSegment_SendGoal_Request__Sequence__are_equal(
      &(lhs->request), &(rhs->request)))
  {
    return false;
  }
  // response
  if (!audix_interfaces__action__MoveSegment_SendGoal_Response__Sequence__are_equal(
      &(lhs->response), &(rhs->response)))
  {
    return false;
  }
  return true;
}

bool
audix_interfaces__action__MoveSegment_SendGoal_Event__copy(
  const audix_interfaces__action__MoveSegment_SendGoal_Event * input,
  audix_interfaces__action__MoveSegment_SendGoal_Event * output)
{
  if (!input || !output) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__copy(
      &(input->info), &(output->info)))
  {
    return false;
  }
  // request
  if (!audix_interfaces__action__MoveSegment_SendGoal_Request__Sequence__copy(
      &(input->request), &(output->request)))
  {
    return false;
  }
  // response
  if (!audix_interfaces__action__MoveSegment_SendGoal_Response__Sequence__copy(
      &(input->response), &(output->response)))
  {
    return false;
  }
  return true;
}

audix_interfaces__action__MoveSegment_SendGoal_Event *
audix_interfaces__action__MoveSegment_SendGoal_Event__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__MoveSegment_SendGoal_Event * msg = (audix_interfaces__action__MoveSegment_SendGoal_Event *)allocator.allocate(sizeof(audix_interfaces__action__MoveSegment_SendGoal_Event), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(audix_interfaces__action__MoveSegment_SendGoal_Event));
  bool success = audix_interfaces__action__MoveSegment_SendGoal_Event__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
audix_interfaces__action__MoveSegment_SendGoal_Event__destroy(audix_interfaces__action__MoveSegment_SendGoal_Event * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    audix_interfaces__action__MoveSegment_SendGoal_Event__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
audix_interfaces__action__MoveSegment_SendGoal_Event__Sequence__init(audix_interfaces__action__MoveSegment_SendGoal_Event__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__MoveSegment_SendGoal_Event * data = NULL;

  if (size) {
    data = (audix_interfaces__action__MoveSegment_SendGoal_Event *)allocator.zero_allocate(size, sizeof(audix_interfaces__action__MoveSegment_SendGoal_Event), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = audix_interfaces__action__MoveSegment_SendGoal_Event__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        audix_interfaces__action__MoveSegment_SendGoal_Event__fini(&data[i - 1]);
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
audix_interfaces__action__MoveSegment_SendGoal_Event__Sequence__fini(audix_interfaces__action__MoveSegment_SendGoal_Event__Sequence * array)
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
      audix_interfaces__action__MoveSegment_SendGoal_Event__fini(&array->data[i]);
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

audix_interfaces__action__MoveSegment_SendGoal_Event__Sequence *
audix_interfaces__action__MoveSegment_SendGoal_Event__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__MoveSegment_SendGoal_Event__Sequence * array = (audix_interfaces__action__MoveSegment_SendGoal_Event__Sequence *)allocator.allocate(sizeof(audix_interfaces__action__MoveSegment_SendGoal_Event__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = audix_interfaces__action__MoveSegment_SendGoal_Event__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
audix_interfaces__action__MoveSegment_SendGoal_Event__Sequence__destroy(audix_interfaces__action__MoveSegment_SendGoal_Event__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    audix_interfaces__action__MoveSegment_SendGoal_Event__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
audix_interfaces__action__MoveSegment_SendGoal_Event__Sequence__are_equal(const audix_interfaces__action__MoveSegment_SendGoal_Event__Sequence * lhs, const audix_interfaces__action__MoveSegment_SendGoal_Event__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!audix_interfaces__action__MoveSegment_SendGoal_Event__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
audix_interfaces__action__MoveSegment_SendGoal_Event__Sequence__copy(
  const audix_interfaces__action__MoveSegment_SendGoal_Event__Sequence * input,
  audix_interfaces__action__MoveSegment_SendGoal_Event__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(audix_interfaces__action__MoveSegment_SendGoal_Event);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    audix_interfaces__action__MoveSegment_SendGoal_Event * data =
      (audix_interfaces__action__MoveSegment_SendGoal_Event *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!audix_interfaces__action__MoveSegment_SendGoal_Event__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          audix_interfaces__action__MoveSegment_SendGoal_Event__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!audix_interfaces__action__MoveSegment_SendGoal_Event__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `goal_id`
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__functions.h"

bool
audix_interfaces__action__MoveSegment_GetResult_Request__init(audix_interfaces__action__MoveSegment_GetResult_Request * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    audix_interfaces__action__MoveSegment_GetResult_Request__fini(msg);
    return false;
  }
  return true;
}

void
audix_interfaces__action__MoveSegment_GetResult_Request__fini(audix_interfaces__action__MoveSegment_GetResult_Request * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
}

bool
audix_interfaces__action__MoveSegment_GetResult_Request__are_equal(const audix_interfaces__action__MoveSegment_GetResult_Request * lhs, const audix_interfaces__action__MoveSegment_GetResult_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__are_equal(
      &(lhs->goal_id), &(rhs->goal_id)))
  {
    return false;
  }
  return true;
}

bool
audix_interfaces__action__MoveSegment_GetResult_Request__copy(
  const audix_interfaces__action__MoveSegment_GetResult_Request * input,
  audix_interfaces__action__MoveSegment_GetResult_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__copy(
      &(input->goal_id), &(output->goal_id)))
  {
    return false;
  }
  return true;
}

audix_interfaces__action__MoveSegment_GetResult_Request *
audix_interfaces__action__MoveSegment_GetResult_Request__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__MoveSegment_GetResult_Request * msg = (audix_interfaces__action__MoveSegment_GetResult_Request *)allocator.allocate(sizeof(audix_interfaces__action__MoveSegment_GetResult_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(audix_interfaces__action__MoveSegment_GetResult_Request));
  bool success = audix_interfaces__action__MoveSegment_GetResult_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
audix_interfaces__action__MoveSegment_GetResult_Request__destroy(audix_interfaces__action__MoveSegment_GetResult_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    audix_interfaces__action__MoveSegment_GetResult_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
audix_interfaces__action__MoveSegment_GetResult_Request__Sequence__init(audix_interfaces__action__MoveSegment_GetResult_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__MoveSegment_GetResult_Request * data = NULL;

  if (size) {
    data = (audix_interfaces__action__MoveSegment_GetResult_Request *)allocator.zero_allocate(size, sizeof(audix_interfaces__action__MoveSegment_GetResult_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = audix_interfaces__action__MoveSegment_GetResult_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        audix_interfaces__action__MoveSegment_GetResult_Request__fini(&data[i - 1]);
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
audix_interfaces__action__MoveSegment_GetResult_Request__Sequence__fini(audix_interfaces__action__MoveSegment_GetResult_Request__Sequence * array)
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
      audix_interfaces__action__MoveSegment_GetResult_Request__fini(&array->data[i]);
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

audix_interfaces__action__MoveSegment_GetResult_Request__Sequence *
audix_interfaces__action__MoveSegment_GetResult_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__MoveSegment_GetResult_Request__Sequence * array = (audix_interfaces__action__MoveSegment_GetResult_Request__Sequence *)allocator.allocate(sizeof(audix_interfaces__action__MoveSegment_GetResult_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = audix_interfaces__action__MoveSegment_GetResult_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
audix_interfaces__action__MoveSegment_GetResult_Request__Sequence__destroy(audix_interfaces__action__MoveSegment_GetResult_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    audix_interfaces__action__MoveSegment_GetResult_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
audix_interfaces__action__MoveSegment_GetResult_Request__Sequence__are_equal(const audix_interfaces__action__MoveSegment_GetResult_Request__Sequence * lhs, const audix_interfaces__action__MoveSegment_GetResult_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!audix_interfaces__action__MoveSegment_GetResult_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
audix_interfaces__action__MoveSegment_GetResult_Request__Sequence__copy(
  const audix_interfaces__action__MoveSegment_GetResult_Request__Sequence * input,
  audix_interfaces__action__MoveSegment_GetResult_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(audix_interfaces__action__MoveSegment_GetResult_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    audix_interfaces__action__MoveSegment_GetResult_Request * data =
      (audix_interfaces__action__MoveSegment_GetResult_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!audix_interfaces__action__MoveSegment_GetResult_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          audix_interfaces__action__MoveSegment_GetResult_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!audix_interfaces__action__MoveSegment_GetResult_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `result`
// already included above
// #include "audix_interfaces/action/detail/move_segment__functions.h"

bool
audix_interfaces__action__MoveSegment_GetResult_Response__init(audix_interfaces__action__MoveSegment_GetResult_Response * msg)
{
  if (!msg) {
    return false;
  }
  // status
  // result
  if (!audix_interfaces__action__MoveSegment_Result__init(&msg->result)) {
    audix_interfaces__action__MoveSegment_GetResult_Response__fini(msg);
    return false;
  }
  return true;
}

void
audix_interfaces__action__MoveSegment_GetResult_Response__fini(audix_interfaces__action__MoveSegment_GetResult_Response * msg)
{
  if (!msg) {
    return;
  }
  // status
  // result
  audix_interfaces__action__MoveSegment_Result__fini(&msg->result);
}

bool
audix_interfaces__action__MoveSegment_GetResult_Response__are_equal(const audix_interfaces__action__MoveSegment_GetResult_Response * lhs, const audix_interfaces__action__MoveSegment_GetResult_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // status
  if (lhs->status != rhs->status) {
    return false;
  }
  // result
  if (!audix_interfaces__action__MoveSegment_Result__are_equal(
      &(lhs->result), &(rhs->result)))
  {
    return false;
  }
  return true;
}

bool
audix_interfaces__action__MoveSegment_GetResult_Response__copy(
  const audix_interfaces__action__MoveSegment_GetResult_Response * input,
  audix_interfaces__action__MoveSegment_GetResult_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // status
  output->status = input->status;
  // result
  if (!audix_interfaces__action__MoveSegment_Result__copy(
      &(input->result), &(output->result)))
  {
    return false;
  }
  return true;
}

audix_interfaces__action__MoveSegment_GetResult_Response *
audix_interfaces__action__MoveSegment_GetResult_Response__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__MoveSegment_GetResult_Response * msg = (audix_interfaces__action__MoveSegment_GetResult_Response *)allocator.allocate(sizeof(audix_interfaces__action__MoveSegment_GetResult_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(audix_interfaces__action__MoveSegment_GetResult_Response));
  bool success = audix_interfaces__action__MoveSegment_GetResult_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
audix_interfaces__action__MoveSegment_GetResult_Response__destroy(audix_interfaces__action__MoveSegment_GetResult_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    audix_interfaces__action__MoveSegment_GetResult_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
audix_interfaces__action__MoveSegment_GetResult_Response__Sequence__init(audix_interfaces__action__MoveSegment_GetResult_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__MoveSegment_GetResult_Response * data = NULL;

  if (size) {
    data = (audix_interfaces__action__MoveSegment_GetResult_Response *)allocator.zero_allocate(size, sizeof(audix_interfaces__action__MoveSegment_GetResult_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = audix_interfaces__action__MoveSegment_GetResult_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        audix_interfaces__action__MoveSegment_GetResult_Response__fini(&data[i - 1]);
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
audix_interfaces__action__MoveSegment_GetResult_Response__Sequence__fini(audix_interfaces__action__MoveSegment_GetResult_Response__Sequence * array)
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
      audix_interfaces__action__MoveSegment_GetResult_Response__fini(&array->data[i]);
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

audix_interfaces__action__MoveSegment_GetResult_Response__Sequence *
audix_interfaces__action__MoveSegment_GetResult_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__MoveSegment_GetResult_Response__Sequence * array = (audix_interfaces__action__MoveSegment_GetResult_Response__Sequence *)allocator.allocate(sizeof(audix_interfaces__action__MoveSegment_GetResult_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = audix_interfaces__action__MoveSegment_GetResult_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
audix_interfaces__action__MoveSegment_GetResult_Response__Sequence__destroy(audix_interfaces__action__MoveSegment_GetResult_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    audix_interfaces__action__MoveSegment_GetResult_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
audix_interfaces__action__MoveSegment_GetResult_Response__Sequence__are_equal(const audix_interfaces__action__MoveSegment_GetResult_Response__Sequence * lhs, const audix_interfaces__action__MoveSegment_GetResult_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!audix_interfaces__action__MoveSegment_GetResult_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
audix_interfaces__action__MoveSegment_GetResult_Response__Sequence__copy(
  const audix_interfaces__action__MoveSegment_GetResult_Response__Sequence * input,
  audix_interfaces__action__MoveSegment_GetResult_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(audix_interfaces__action__MoveSegment_GetResult_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    audix_interfaces__action__MoveSegment_GetResult_Response * data =
      (audix_interfaces__action__MoveSegment_GetResult_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!audix_interfaces__action__MoveSegment_GetResult_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          audix_interfaces__action__MoveSegment_GetResult_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!audix_interfaces__action__MoveSegment_GetResult_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `info`
// already included above
// #include "service_msgs/msg/detail/service_event_info__functions.h"
// Member `request`
// Member `response`
// already included above
// #include "audix_interfaces/action/detail/move_segment__functions.h"

bool
audix_interfaces__action__MoveSegment_GetResult_Event__init(audix_interfaces__action__MoveSegment_GetResult_Event * msg)
{
  if (!msg) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__init(&msg->info)) {
    audix_interfaces__action__MoveSegment_GetResult_Event__fini(msg);
    return false;
  }
  // request
  if (!audix_interfaces__action__MoveSegment_GetResult_Request__Sequence__init(&msg->request, 0)) {
    audix_interfaces__action__MoveSegment_GetResult_Event__fini(msg);
    return false;
  }
  // response
  if (!audix_interfaces__action__MoveSegment_GetResult_Response__Sequence__init(&msg->response, 0)) {
    audix_interfaces__action__MoveSegment_GetResult_Event__fini(msg);
    return false;
  }
  return true;
}

void
audix_interfaces__action__MoveSegment_GetResult_Event__fini(audix_interfaces__action__MoveSegment_GetResult_Event * msg)
{
  if (!msg) {
    return;
  }
  // info
  service_msgs__msg__ServiceEventInfo__fini(&msg->info);
  // request
  audix_interfaces__action__MoveSegment_GetResult_Request__Sequence__fini(&msg->request);
  // response
  audix_interfaces__action__MoveSegment_GetResult_Response__Sequence__fini(&msg->response);
}

bool
audix_interfaces__action__MoveSegment_GetResult_Event__are_equal(const audix_interfaces__action__MoveSegment_GetResult_Event * lhs, const audix_interfaces__action__MoveSegment_GetResult_Event * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__are_equal(
      &(lhs->info), &(rhs->info)))
  {
    return false;
  }
  // request
  if (!audix_interfaces__action__MoveSegment_GetResult_Request__Sequence__are_equal(
      &(lhs->request), &(rhs->request)))
  {
    return false;
  }
  // response
  if (!audix_interfaces__action__MoveSegment_GetResult_Response__Sequence__are_equal(
      &(lhs->response), &(rhs->response)))
  {
    return false;
  }
  return true;
}

bool
audix_interfaces__action__MoveSegment_GetResult_Event__copy(
  const audix_interfaces__action__MoveSegment_GetResult_Event * input,
  audix_interfaces__action__MoveSegment_GetResult_Event * output)
{
  if (!input || !output) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__copy(
      &(input->info), &(output->info)))
  {
    return false;
  }
  // request
  if (!audix_interfaces__action__MoveSegment_GetResult_Request__Sequence__copy(
      &(input->request), &(output->request)))
  {
    return false;
  }
  // response
  if (!audix_interfaces__action__MoveSegment_GetResult_Response__Sequence__copy(
      &(input->response), &(output->response)))
  {
    return false;
  }
  return true;
}

audix_interfaces__action__MoveSegment_GetResult_Event *
audix_interfaces__action__MoveSegment_GetResult_Event__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__MoveSegment_GetResult_Event * msg = (audix_interfaces__action__MoveSegment_GetResult_Event *)allocator.allocate(sizeof(audix_interfaces__action__MoveSegment_GetResult_Event), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(audix_interfaces__action__MoveSegment_GetResult_Event));
  bool success = audix_interfaces__action__MoveSegment_GetResult_Event__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
audix_interfaces__action__MoveSegment_GetResult_Event__destroy(audix_interfaces__action__MoveSegment_GetResult_Event * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    audix_interfaces__action__MoveSegment_GetResult_Event__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
audix_interfaces__action__MoveSegment_GetResult_Event__Sequence__init(audix_interfaces__action__MoveSegment_GetResult_Event__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__MoveSegment_GetResult_Event * data = NULL;

  if (size) {
    data = (audix_interfaces__action__MoveSegment_GetResult_Event *)allocator.zero_allocate(size, sizeof(audix_interfaces__action__MoveSegment_GetResult_Event), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = audix_interfaces__action__MoveSegment_GetResult_Event__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        audix_interfaces__action__MoveSegment_GetResult_Event__fini(&data[i - 1]);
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
audix_interfaces__action__MoveSegment_GetResult_Event__Sequence__fini(audix_interfaces__action__MoveSegment_GetResult_Event__Sequence * array)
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
      audix_interfaces__action__MoveSegment_GetResult_Event__fini(&array->data[i]);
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

audix_interfaces__action__MoveSegment_GetResult_Event__Sequence *
audix_interfaces__action__MoveSegment_GetResult_Event__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__MoveSegment_GetResult_Event__Sequence * array = (audix_interfaces__action__MoveSegment_GetResult_Event__Sequence *)allocator.allocate(sizeof(audix_interfaces__action__MoveSegment_GetResult_Event__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = audix_interfaces__action__MoveSegment_GetResult_Event__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
audix_interfaces__action__MoveSegment_GetResult_Event__Sequence__destroy(audix_interfaces__action__MoveSegment_GetResult_Event__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    audix_interfaces__action__MoveSegment_GetResult_Event__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
audix_interfaces__action__MoveSegment_GetResult_Event__Sequence__are_equal(const audix_interfaces__action__MoveSegment_GetResult_Event__Sequence * lhs, const audix_interfaces__action__MoveSegment_GetResult_Event__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!audix_interfaces__action__MoveSegment_GetResult_Event__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
audix_interfaces__action__MoveSegment_GetResult_Event__Sequence__copy(
  const audix_interfaces__action__MoveSegment_GetResult_Event__Sequence * input,
  audix_interfaces__action__MoveSegment_GetResult_Event__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(audix_interfaces__action__MoveSegment_GetResult_Event);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    audix_interfaces__action__MoveSegment_GetResult_Event * data =
      (audix_interfaces__action__MoveSegment_GetResult_Event *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!audix_interfaces__action__MoveSegment_GetResult_Event__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          audix_interfaces__action__MoveSegment_GetResult_Event__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!audix_interfaces__action__MoveSegment_GetResult_Event__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `goal_id`
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__functions.h"
// Member `feedback`
// already included above
// #include "audix_interfaces/action/detail/move_segment__functions.h"

bool
audix_interfaces__action__MoveSegment_FeedbackMessage__init(audix_interfaces__action__MoveSegment_FeedbackMessage * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    audix_interfaces__action__MoveSegment_FeedbackMessage__fini(msg);
    return false;
  }
  // feedback
  if (!audix_interfaces__action__MoveSegment_Feedback__init(&msg->feedback)) {
    audix_interfaces__action__MoveSegment_FeedbackMessage__fini(msg);
    return false;
  }
  return true;
}

void
audix_interfaces__action__MoveSegment_FeedbackMessage__fini(audix_interfaces__action__MoveSegment_FeedbackMessage * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
  // feedback
  audix_interfaces__action__MoveSegment_Feedback__fini(&msg->feedback);
}

bool
audix_interfaces__action__MoveSegment_FeedbackMessage__are_equal(const audix_interfaces__action__MoveSegment_FeedbackMessage * lhs, const audix_interfaces__action__MoveSegment_FeedbackMessage * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__are_equal(
      &(lhs->goal_id), &(rhs->goal_id)))
  {
    return false;
  }
  // feedback
  if (!audix_interfaces__action__MoveSegment_Feedback__are_equal(
      &(lhs->feedback), &(rhs->feedback)))
  {
    return false;
  }
  return true;
}

bool
audix_interfaces__action__MoveSegment_FeedbackMessage__copy(
  const audix_interfaces__action__MoveSegment_FeedbackMessage * input,
  audix_interfaces__action__MoveSegment_FeedbackMessage * output)
{
  if (!input || !output) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__copy(
      &(input->goal_id), &(output->goal_id)))
  {
    return false;
  }
  // feedback
  if (!audix_interfaces__action__MoveSegment_Feedback__copy(
      &(input->feedback), &(output->feedback)))
  {
    return false;
  }
  return true;
}

audix_interfaces__action__MoveSegment_FeedbackMessage *
audix_interfaces__action__MoveSegment_FeedbackMessage__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__MoveSegment_FeedbackMessage * msg = (audix_interfaces__action__MoveSegment_FeedbackMessage *)allocator.allocate(sizeof(audix_interfaces__action__MoveSegment_FeedbackMessage), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(audix_interfaces__action__MoveSegment_FeedbackMessage));
  bool success = audix_interfaces__action__MoveSegment_FeedbackMessage__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
audix_interfaces__action__MoveSegment_FeedbackMessage__destroy(audix_interfaces__action__MoveSegment_FeedbackMessage * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    audix_interfaces__action__MoveSegment_FeedbackMessage__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
audix_interfaces__action__MoveSegment_FeedbackMessage__Sequence__init(audix_interfaces__action__MoveSegment_FeedbackMessage__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__MoveSegment_FeedbackMessage * data = NULL;

  if (size) {
    data = (audix_interfaces__action__MoveSegment_FeedbackMessage *)allocator.zero_allocate(size, sizeof(audix_interfaces__action__MoveSegment_FeedbackMessage), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = audix_interfaces__action__MoveSegment_FeedbackMessage__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        audix_interfaces__action__MoveSegment_FeedbackMessage__fini(&data[i - 1]);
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
audix_interfaces__action__MoveSegment_FeedbackMessage__Sequence__fini(audix_interfaces__action__MoveSegment_FeedbackMessage__Sequence * array)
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
      audix_interfaces__action__MoveSegment_FeedbackMessage__fini(&array->data[i]);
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

audix_interfaces__action__MoveSegment_FeedbackMessage__Sequence *
audix_interfaces__action__MoveSegment_FeedbackMessage__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__MoveSegment_FeedbackMessage__Sequence * array = (audix_interfaces__action__MoveSegment_FeedbackMessage__Sequence *)allocator.allocate(sizeof(audix_interfaces__action__MoveSegment_FeedbackMessage__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = audix_interfaces__action__MoveSegment_FeedbackMessage__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
audix_interfaces__action__MoveSegment_FeedbackMessage__Sequence__destroy(audix_interfaces__action__MoveSegment_FeedbackMessage__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    audix_interfaces__action__MoveSegment_FeedbackMessage__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
audix_interfaces__action__MoveSegment_FeedbackMessage__Sequence__are_equal(const audix_interfaces__action__MoveSegment_FeedbackMessage__Sequence * lhs, const audix_interfaces__action__MoveSegment_FeedbackMessage__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!audix_interfaces__action__MoveSegment_FeedbackMessage__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
audix_interfaces__action__MoveSegment_FeedbackMessage__Sequence__copy(
  const audix_interfaces__action__MoveSegment_FeedbackMessage__Sequence * input,
  audix_interfaces__action__MoveSegment_FeedbackMessage__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(audix_interfaces__action__MoveSegment_FeedbackMessage);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    audix_interfaces__action__MoveSegment_FeedbackMessage * data =
      (audix_interfaces__action__MoveSegment_FeedbackMessage *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!audix_interfaces__action__MoveSegment_FeedbackMessage__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          audix_interfaces__action__MoveSegment_FeedbackMessage__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!audix_interfaces__action__MoveSegment_FeedbackMessage__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
