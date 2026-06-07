// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from audix_interfaces:action/LiftMove.idl
// generated code does not contain a copyright notice
#include "audix_interfaces/action/detail/lift_move__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
audix_interfaces__action__LiftMove_Goal__init(audix_interfaces__action__LiftMove_Goal * msg)
{
  if (!msg) {
    return false;
  }
  // steps
  // direction
  // speed_sps
  return true;
}

void
audix_interfaces__action__LiftMove_Goal__fini(audix_interfaces__action__LiftMove_Goal * msg)
{
  if (!msg) {
    return;
  }
  // steps
  // direction
  // speed_sps
}

bool
audix_interfaces__action__LiftMove_Goal__are_equal(const audix_interfaces__action__LiftMove_Goal * lhs, const audix_interfaces__action__LiftMove_Goal * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // steps
  if (lhs->steps != rhs->steps) {
    return false;
  }
  // direction
  if (lhs->direction != rhs->direction) {
    return false;
  }
  // speed_sps
  if (lhs->speed_sps != rhs->speed_sps) {
    return false;
  }
  return true;
}

bool
audix_interfaces__action__LiftMove_Goal__copy(
  const audix_interfaces__action__LiftMove_Goal * input,
  audix_interfaces__action__LiftMove_Goal * output)
{
  if (!input || !output) {
    return false;
  }
  // steps
  output->steps = input->steps;
  // direction
  output->direction = input->direction;
  // speed_sps
  output->speed_sps = input->speed_sps;
  return true;
}

audix_interfaces__action__LiftMove_Goal *
audix_interfaces__action__LiftMove_Goal__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__LiftMove_Goal * msg = (audix_interfaces__action__LiftMove_Goal *)allocator.allocate(sizeof(audix_interfaces__action__LiftMove_Goal), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(audix_interfaces__action__LiftMove_Goal));
  bool success = audix_interfaces__action__LiftMove_Goal__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
audix_interfaces__action__LiftMove_Goal__destroy(audix_interfaces__action__LiftMove_Goal * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    audix_interfaces__action__LiftMove_Goal__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
audix_interfaces__action__LiftMove_Goal__Sequence__init(audix_interfaces__action__LiftMove_Goal__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__LiftMove_Goal * data = NULL;

  if (size) {
    data = (audix_interfaces__action__LiftMove_Goal *)allocator.zero_allocate(size, sizeof(audix_interfaces__action__LiftMove_Goal), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = audix_interfaces__action__LiftMove_Goal__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        audix_interfaces__action__LiftMove_Goal__fini(&data[i - 1]);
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
audix_interfaces__action__LiftMove_Goal__Sequence__fini(audix_interfaces__action__LiftMove_Goal__Sequence * array)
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
      audix_interfaces__action__LiftMove_Goal__fini(&array->data[i]);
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

audix_interfaces__action__LiftMove_Goal__Sequence *
audix_interfaces__action__LiftMove_Goal__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__LiftMove_Goal__Sequence * array = (audix_interfaces__action__LiftMove_Goal__Sequence *)allocator.allocate(sizeof(audix_interfaces__action__LiftMove_Goal__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = audix_interfaces__action__LiftMove_Goal__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
audix_interfaces__action__LiftMove_Goal__Sequence__destroy(audix_interfaces__action__LiftMove_Goal__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    audix_interfaces__action__LiftMove_Goal__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
audix_interfaces__action__LiftMove_Goal__Sequence__are_equal(const audix_interfaces__action__LiftMove_Goal__Sequence * lhs, const audix_interfaces__action__LiftMove_Goal__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!audix_interfaces__action__LiftMove_Goal__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
audix_interfaces__action__LiftMove_Goal__Sequence__copy(
  const audix_interfaces__action__LiftMove_Goal__Sequence * input,
  audix_interfaces__action__LiftMove_Goal__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(audix_interfaces__action__LiftMove_Goal);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    audix_interfaces__action__LiftMove_Goal * data =
      (audix_interfaces__action__LiftMove_Goal *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!audix_interfaces__action__LiftMove_Goal__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          audix_interfaces__action__LiftMove_Goal__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!audix_interfaces__action__LiftMove_Goal__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `message`
#include "rosidl_runtime_c/string_functions.h"

bool
audix_interfaces__action__LiftMove_Result__init(audix_interfaces__action__LiftMove_Result * msg)
{
  if (!msg) {
    return false;
  }
  // ok
  // message
  if (!rosidl_runtime_c__String__init(&msg->message)) {
    audix_interfaces__action__LiftMove_Result__fini(msg);
    return false;
  }
  // start_position_steps
  // end_position_steps
  // delta_steps
  return true;
}

void
audix_interfaces__action__LiftMove_Result__fini(audix_interfaces__action__LiftMove_Result * msg)
{
  if (!msg) {
    return;
  }
  // ok
  // message
  rosidl_runtime_c__String__fini(&msg->message);
  // start_position_steps
  // end_position_steps
  // delta_steps
}

bool
audix_interfaces__action__LiftMove_Result__are_equal(const audix_interfaces__action__LiftMove_Result * lhs, const audix_interfaces__action__LiftMove_Result * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // ok
  if (lhs->ok != rhs->ok) {
    return false;
  }
  // message
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->message), &(rhs->message)))
  {
    return false;
  }
  // start_position_steps
  if (lhs->start_position_steps != rhs->start_position_steps) {
    return false;
  }
  // end_position_steps
  if (lhs->end_position_steps != rhs->end_position_steps) {
    return false;
  }
  // delta_steps
  if (lhs->delta_steps != rhs->delta_steps) {
    return false;
  }
  return true;
}

bool
audix_interfaces__action__LiftMove_Result__copy(
  const audix_interfaces__action__LiftMove_Result * input,
  audix_interfaces__action__LiftMove_Result * output)
{
  if (!input || !output) {
    return false;
  }
  // ok
  output->ok = input->ok;
  // message
  if (!rosidl_runtime_c__String__copy(
      &(input->message), &(output->message)))
  {
    return false;
  }
  // start_position_steps
  output->start_position_steps = input->start_position_steps;
  // end_position_steps
  output->end_position_steps = input->end_position_steps;
  // delta_steps
  output->delta_steps = input->delta_steps;
  return true;
}

audix_interfaces__action__LiftMove_Result *
audix_interfaces__action__LiftMove_Result__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__LiftMove_Result * msg = (audix_interfaces__action__LiftMove_Result *)allocator.allocate(sizeof(audix_interfaces__action__LiftMove_Result), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(audix_interfaces__action__LiftMove_Result));
  bool success = audix_interfaces__action__LiftMove_Result__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
audix_interfaces__action__LiftMove_Result__destroy(audix_interfaces__action__LiftMove_Result * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    audix_interfaces__action__LiftMove_Result__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
audix_interfaces__action__LiftMove_Result__Sequence__init(audix_interfaces__action__LiftMove_Result__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__LiftMove_Result * data = NULL;

  if (size) {
    data = (audix_interfaces__action__LiftMove_Result *)allocator.zero_allocate(size, sizeof(audix_interfaces__action__LiftMove_Result), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = audix_interfaces__action__LiftMove_Result__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        audix_interfaces__action__LiftMove_Result__fini(&data[i - 1]);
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
audix_interfaces__action__LiftMove_Result__Sequence__fini(audix_interfaces__action__LiftMove_Result__Sequence * array)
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
      audix_interfaces__action__LiftMove_Result__fini(&array->data[i]);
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

audix_interfaces__action__LiftMove_Result__Sequence *
audix_interfaces__action__LiftMove_Result__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__LiftMove_Result__Sequence * array = (audix_interfaces__action__LiftMove_Result__Sequence *)allocator.allocate(sizeof(audix_interfaces__action__LiftMove_Result__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = audix_interfaces__action__LiftMove_Result__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
audix_interfaces__action__LiftMove_Result__Sequence__destroy(audix_interfaces__action__LiftMove_Result__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    audix_interfaces__action__LiftMove_Result__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
audix_interfaces__action__LiftMove_Result__Sequence__are_equal(const audix_interfaces__action__LiftMove_Result__Sequence * lhs, const audix_interfaces__action__LiftMove_Result__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!audix_interfaces__action__LiftMove_Result__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
audix_interfaces__action__LiftMove_Result__Sequence__copy(
  const audix_interfaces__action__LiftMove_Result__Sequence * input,
  audix_interfaces__action__LiftMove_Result__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(audix_interfaces__action__LiftMove_Result);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    audix_interfaces__action__LiftMove_Result * data =
      (audix_interfaces__action__LiftMove_Result *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!audix_interfaces__action__LiftMove_Result__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          audix_interfaces__action__LiftMove_Result__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!audix_interfaces__action__LiftMove_Result__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


bool
audix_interfaces__action__LiftMove_Feedback__init(audix_interfaces__action__LiftMove_Feedback * msg)
{
  if (!msg) {
    return false;
  }
  // remaining_steps
  // current_position_steps
  return true;
}

void
audix_interfaces__action__LiftMove_Feedback__fini(audix_interfaces__action__LiftMove_Feedback * msg)
{
  if (!msg) {
    return;
  }
  // remaining_steps
  // current_position_steps
}

bool
audix_interfaces__action__LiftMove_Feedback__are_equal(const audix_interfaces__action__LiftMove_Feedback * lhs, const audix_interfaces__action__LiftMove_Feedback * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // remaining_steps
  if (lhs->remaining_steps != rhs->remaining_steps) {
    return false;
  }
  // current_position_steps
  if (lhs->current_position_steps != rhs->current_position_steps) {
    return false;
  }
  return true;
}

bool
audix_interfaces__action__LiftMove_Feedback__copy(
  const audix_interfaces__action__LiftMove_Feedback * input,
  audix_interfaces__action__LiftMove_Feedback * output)
{
  if (!input || !output) {
    return false;
  }
  // remaining_steps
  output->remaining_steps = input->remaining_steps;
  // current_position_steps
  output->current_position_steps = input->current_position_steps;
  return true;
}

audix_interfaces__action__LiftMove_Feedback *
audix_interfaces__action__LiftMove_Feedback__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__LiftMove_Feedback * msg = (audix_interfaces__action__LiftMove_Feedback *)allocator.allocate(sizeof(audix_interfaces__action__LiftMove_Feedback), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(audix_interfaces__action__LiftMove_Feedback));
  bool success = audix_interfaces__action__LiftMove_Feedback__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
audix_interfaces__action__LiftMove_Feedback__destroy(audix_interfaces__action__LiftMove_Feedback * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    audix_interfaces__action__LiftMove_Feedback__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
audix_interfaces__action__LiftMove_Feedback__Sequence__init(audix_interfaces__action__LiftMove_Feedback__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__LiftMove_Feedback * data = NULL;

  if (size) {
    data = (audix_interfaces__action__LiftMove_Feedback *)allocator.zero_allocate(size, sizeof(audix_interfaces__action__LiftMove_Feedback), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = audix_interfaces__action__LiftMove_Feedback__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        audix_interfaces__action__LiftMove_Feedback__fini(&data[i - 1]);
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
audix_interfaces__action__LiftMove_Feedback__Sequence__fini(audix_interfaces__action__LiftMove_Feedback__Sequence * array)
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
      audix_interfaces__action__LiftMove_Feedback__fini(&array->data[i]);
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

audix_interfaces__action__LiftMove_Feedback__Sequence *
audix_interfaces__action__LiftMove_Feedback__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__LiftMove_Feedback__Sequence * array = (audix_interfaces__action__LiftMove_Feedback__Sequence *)allocator.allocate(sizeof(audix_interfaces__action__LiftMove_Feedback__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = audix_interfaces__action__LiftMove_Feedback__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
audix_interfaces__action__LiftMove_Feedback__Sequence__destroy(audix_interfaces__action__LiftMove_Feedback__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    audix_interfaces__action__LiftMove_Feedback__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
audix_interfaces__action__LiftMove_Feedback__Sequence__are_equal(const audix_interfaces__action__LiftMove_Feedback__Sequence * lhs, const audix_interfaces__action__LiftMove_Feedback__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!audix_interfaces__action__LiftMove_Feedback__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
audix_interfaces__action__LiftMove_Feedback__Sequence__copy(
  const audix_interfaces__action__LiftMove_Feedback__Sequence * input,
  audix_interfaces__action__LiftMove_Feedback__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(audix_interfaces__action__LiftMove_Feedback);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    audix_interfaces__action__LiftMove_Feedback * data =
      (audix_interfaces__action__LiftMove_Feedback *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!audix_interfaces__action__LiftMove_Feedback__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          audix_interfaces__action__LiftMove_Feedback__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!audix_interfaces__action__LiftMove_Feedback__copy(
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
// #include "audix_interfaces/action/detail/lift_move__functions.h"

bool
audix_interfaces__action__LiftMove_SendGoal_Request__init(audix_interfaces__action__LiftMove_SendGoal_Request * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    audix_interfaces__action__LiftMove_SendGoal_Request__fini(msg);
    return false;
  }
  // goal
  if (!audix_interfaces__action__LiftMove_Goal__init(&msg->goal)) {
    audix_interfaces__action__LiftMove_SendGoal_Request__fini(msg);
    return false;
  }
  return true;
}

void
audix_interfaces__action__LiftMove_SendGoal_Request__fini(audix_interfaces__action__LiftMove_SendGoal_Request * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
  // goal
  audix_interfaces__action__LiftMove_Goal__fini(&msg->goal);
}

bool
audix_interfaces__action__LiftMove_SendGoal_Request__are_equal(const audix_interfaces__action__LiftMove_SendGoal_Request * lhs, const audix_interfaces__action__LiftMove_SendGoal_Request * rhs)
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
  if (!audix_interfaces__action__LiftMove_Goal__are_equal(
      &(lhs->goal), &(rhs->goal)))
  {
    return false;
  }
  return true;
}

bool
audix_interfaces__action__LiftMove_SendGoal_Request__copy(
  const audix_interfaces__action__LiftMove_SendGoal_Request * input,
  audix_interfaces__action__LiftMove_SendGoal_Request * output)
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
  if (!audix_interfaces__action__LiftMove_Goal__copy(
      &(input->goal), &(output->goal)))
  {
    return false;
  }
  return true;
}

audix_interfaces__action__LiftMove_SendGoal_Request *
audix_interfaces__action__LiftMove_SendGoal_Request__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__LiftMove_SendGoal_Request * msg = (audix_interfaces__action__LiftMove_SendGoal_Request *)allocator.allocate(sizeof(audix_interfaces__action__LiftMove_SendGoal_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(audix_interfaces__action__LiftMove_SendGoal_Request));
  bool success = audix_interfaces__action__LiftMove_SendGoal_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
audix_interfaces__action__LiftMove_SendGoal_Request__destroy(audix_interfaces__action__LiftMove_SendGoal_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    audix_interfaces__action__LiftMove_SendGoal_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
audix_interfaces__action__LiftMove_SendGoal_Request__Sequence__init(audix_interfaces__action__LiftMove_SendGoal_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__LiftMove_SendGoal_Request * data = NULL;

  if (size) {
    data = (audix_interfaces__action__LiftMove_SendGoal_Request *)allocator.zero_allocate(size, sizeof(audix_interfaces__action__LiftMove_SendGoal_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = audix_interfaces__action__LiftMove_SendGoal_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        audix_interfaces__action__LiftMove_SendGoal_Request__fini(&data[i - 1]);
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
audix_interfaces__action__LiftMove_SendGoal_Request__Sequence__fini(audix_interfaces__action__LiftMove_SendGoal_Request__Sequence * array)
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
      audix_interfaces__action__LiftMove_SendGoal_Request__fini(&array->data[i]);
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

audix_interfaces__action__LiftMove_SendGoal_Request__Sequence *
audix_interfaces__action__LiftMove_SendGoal_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__LiftMove_SendGoal_Request__Sequence * array = (audix_interfaces__action__LiftMove_SendGoal_Request__Sequence *)allocator.allocate(sizeof(audix_interfaces__action__LiftMove_SendGoal_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = audix_interfaces__action__LiftMove_SendGoal_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
audix_interfaces__action__LiftMove_SendGoal_Request__Sequence__destroy(audix_interfaces__action__LiftMove_SendGoal_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    audix_interfaces__action__LiftMove_SendGoal_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
audix_interfaces__action__LiftMove_SendGoal_Request__Sequence__are_equal(const audix_interfaces__action__LiftMove_SendGoal_Request__Sequence * lhs, const audix_interfaces__action__LiftMove_SendGoal_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!audix_interfaces__action__LiftMove_SendGoal_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
audix_interfaces__action__LiftMove_SendGoal_Request__Sequence__copy(
  const audix_interfaces__action__LiftMove_SendGoal_Request__Sequence * input,
  audix_interfaces__action__LiftMove_SendGoal_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(audix_interfaces__action__LiftMove_SendGoal_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    audix_interfaces__action__LiftMove_SendGoal_Request * data =
      (audix_interfaces__action__LiftMove_SendGoal_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!audix_interfaces__action__LiftMove_SendGoal_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          audix_interfaces__action__LiftMove_SendGoal_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!audix_interfaces__action__LiftMove_SendGoal_Request__copy(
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
audix_interfaces__action__LiftMove_SendGoal_Response__init(audix_interfaces__action__LiftMove_SendGoal_Response * msg)
{
  if (!msg) {
    return false;
  }
  // accepted
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    audix_interfaces__action__LiftMove_SendGoal_Response__fini(msg);
    return false;
  }
  return true;
}

void
audix_interfaces__action__LiftMove_SendGoal_Response__fini(audix_interfaces__action__LiftMove_SendGoal_Response * msg)
{
  if (!msg) {
    return;
  }
  // accepted
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
}

bool
audix_interfaces__action__LiftMove_SendGoal_Response__are_equal(const audix_interfaces__action__LiftMove_SendGoal_Response * lhs, const audix_interfaces__action__LiftMove_SendGoal_Response * rhs)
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
audix_interfaces__action__LiftMove_SendGoal_Response__copy(
  const audix_interfaces__action__LiftMove_SendGoal_Response * input,
  audix_interfaces__action__LiftMove_SendGoal_Response * output)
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

audix_interfaces__action__LiftMove_SendGoal_Response *
audix_interfaces__action__LiftMove_SendGoal_Response__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__LiftMove_SendGoal_Response * msg = (audix_interfaces__action__LiftMove_SendGoal_Response *)allocator.allocate(sizeof(audix_interfaces__action__LiftMove_SendGoal_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(audix_interfaces__action__LiftMove_SendGoal_Response));
  bool success = audix_interfaces__action__LiftMove_SendGoal_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
audix_interfaces__action__LiftMove_SendGoal_Response__destroy(audix_interfaces__action__LiftMove_SendGoal_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    audix_interfaces__action__LiftMove_SendGoal_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
audix_interfaces__action__LiftMove_SendGoal_Response__Sequence__init(audix_interfaces__action__LiftMove_SendGoal_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__LiftMove_SendGoal_Response * data = NULL;

  if (size) {
    data = (audix_interfaces__action__LiftMove_SendGoal_Response *)allocator.zero_allocate(size, sizeof(audix_interfaces__action__LiftMove_SendGoal_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = audix_interfaces__action__LiftMove_SendGoal_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        audix_interfaces__action__LiftMove_SendGoal_Response__fini(&data[i - 1]);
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
audix_interfaces__action__LiftMove_SendGoal_Response__Sequence__fini(audix_interfaces__action__LiftMove_SendGoal_Response__Sequence * array)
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
      audix_interfaces__action__LiftMove_SendGoal_Response__fini(&array->data[i]);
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

audix_interfaces__action__LiftMove_SendGoal_Response__Sequence *
audix_interfaces__action__LiftMove_SendGoal_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__LiftMove_SendGoal_Response__Sequence * array = (audix_interfaces__action__LiftMove_SendGoal_Response__Sequence *)allocator.allocate(sizeof(audix_interfaces__action__LiftMove_SendGoal_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = audix_interfaces__action__LiftMove_SendGoal_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
audix_interfaces__action__LiftMove_SendGoal_Response__Sequence__destroy(audix_interfaces__action__LiftMove_SendGoal_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    audix_interfaces__action__LiftMove_SendGoal_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
audix_interfaces__action__LiftMove_SendGoal_Response__Sequence__are_equal(const audix_interfaces__action__LiftMove_SendGoal_Response__Sequence * lhs, const audix_interfaces__action__LiftMove_SendGoal_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!audix_interfaces__action__LiftMove_SendGoal_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
audix_interfaces__action__LiftMove_SendGoal_Response__Sequence__copy(
  const audix_interfaces__action__LiftMove_SendGoal_Response__Sequence * input,
  audix_interfaces__action__LiftMove_SendGoal_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(audix_interfaces__action__LiftMove_SendGoal_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    audix_interfaces__action__LiftMove_SendGoal_Response * data =
      (audix_interfaces__action__LiftMove_SendGoal_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!audix_interfaces__action__LiftMove_SendGoal_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          audix_interfaces__action__LiftMove_SendGoal_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!audix_interfaces__action__LiftMove_SendGoal_Response__copy(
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
// #include "audix_interfaces/action/detail/lift_move__functions.h"

bool
audix_interfaces__action__LiftMove_SendGoal_Event__init(audix_interfaces__action__LiftMove_SendGoal_Event * msg)
{
  if (!msg) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__init(&msg->info)) {
    audix_interfaces__action__LiftMove_SendGoal_Event__fini(msg);
    return false;
  }
  // request
  if (!audix_interfaces__action__LiftMove_SendGoal_Request__Sequence__init(&msg->request, 0)) {
    audix_interfaces__action__LiftMove_SendGoal_Event__fini(msg);
    return false;
  }
  // response
  if (!audix_interfaces__action__LiftMove_SendGoal_Response__Sequence__init(&msg->response, 0)) {
    audix_interfaces__action__LiftMove_SendGoal_Event__fini(msg);
    return false;
  }
  return true;
}

void
audix_interfaces__action__LiftMove_SendGoal_Event__fini(audix_interfaces__action__LiftMove_SendGoal_Event * msg)
{
  if (!msg) {
    return;
  }
  // info
  service_msgs__msg__ServiceEventInfo__fini(&msg->info);
  // request
  audix_interfaces__action__LiftMove_SendGoal_Request__Sequence__fini(&msg->request);
  // response
  audix_interfaces__action__LiftMove_SendGoal_Response__Sequence__fini(&msg->response);
}

bool
audix_interfaces__action__LiftMove_SendGoal_Event__are_equal(const audix_interfaces__action__LiftMove_SendGoal_Event * lhs, const audix_interfaces__action__LiftMove_SendGoal_Event * rhs)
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
  if (!audix_interfaces__action__LiftMove_SendGoal_Request__Sequence__are_equal(
      &(lhs->request), &(rhs->request)))
  {
    return false;
  }
  // response
  if (!audix_interfaces__action__LiftMove_SendGoal_Response__Sequence__are_equal(
      &(lhs->response), &(rhs->response)))
  {
    return false;
  }
  return true;
}

bool
audix_interfaces__action__LiftMove_SendGoal_Event__copy(
  const audix_interfaces__action__LiftMove_SendGoal_Event * input,
  audix_interfaces__action__LiftMove_SendGoal_Event * output)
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
  if (!audix_interfaces__action__LiftMove_SendGoal_Request__Sequence__copy(
      &(input->request), &(output->request)))
  {
    return false;
  }
  // response
  if (!audix_interfaces__action__LiftMove_SendGoal_Response__Sequence__copy(
      &(input->response), &(output->response)))
  {
    return false;
  }
  return true;
}

audix_interfaces__action__LiftMove_SendGoal_Event *
audix_interfaces__action__LiftMove_SendGoal_Event__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__LiftMove_SendGoal_Event * msg = (audix_interfaces__action__LiftMove_SendGoal_Event *)allocator.allocate(sizeof(audix_interfaces__action__LiftMove_SendGoal_Event), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(audix_interfaces__action__LiftMove_SendGoal_Event));
  bool success = audix_interfaces__action__LiftMove_SendGoal_Event__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
audix_interfaces__action__LiftMove_SendGoal_Event__destroy(audix_interfaces__action__LiftMove_SendGoal_Event * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    audix_interfaces__action__LiftMove_SendGoal_Event__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
audix_interfaces__action__LiftMove_SendGoal_Event__Sequence__init(audix_interfaces__action__LiftMove_SendGoal_Event__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__LiftMove_SendGoal_Event * data = NULL;

  if (size) {
    data = (audix_interfaces__action__LiftMove_SendGoal_Event *)allocator.zero_allocate(size, sizeof(audix_interfaces__action__LiftMove_SendGoal_Event), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = audix_interfaces__action__LiftMove_SendGoal_Event__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        audix_interfaces__action__LiftMove_SendGoal_Event__fini(&data[i - 1]);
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
audix_interfaces__action__LiftMove_SendGoal_Event__Sequence__fini(audix_interfaces__action__LiftMove_SendGoal_Event__Sequence * array)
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
      audix_interfaces__action__LiftMove_SendGoal_Event__fini(&array->data[i]);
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

audix_interfaces__action__LiftMove_SendGoal_Event__Sequence *
audix_interfaces__action__LiftMove_SendGoal_Event__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__LiftMove_SendGoal_Event__Sequence * array = (audix_interfaces__action__LiftMove_SendGoal_Event__Sequence *)allocator.allocate(sizeof(audix_interfaces__action__LiftMove_SendGoal_Event__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = audix_interfaces__action__LiftMove_SendGoal_Event__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
audix_interfaces__action__LiftMove_SendGoal_Event__Sequence__destroy(audix_interfaces__action__LiftMove_SendGoal_Event__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    audix_interfaces__action__LiftMove_SendGoal_Event__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
audix_interfaces__action__LiftMove_SendGoal_Event__Sequence__are_equal(const audix_interfaces__action__LiftMove_SendGoal_Event__Sequence * lhs, const audix_interfaces__action__LiftMove_SendGoal_Event__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!audix_interfaces__action__LiftMove_SendGoal_Event__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
audix_interfaces__action__LiftMove_SendGoal_Event__Sequence__copy(
  const audix_interfaces__action__LiftMove_SendGoal_Event__Sequence * input,
  audix_interfaces__action__LiftMove_SendGoal_Event__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(audix_interfaces__action__LiftMove_SendGoal_Event);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    audix_interfaces__action__LiftMove_SendGoal_Event * data =
      (audix_interfaces__action__LiftMove_SendGoal_Event *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!audix_interfaces__action__LiftMove_SendGoal_Event__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          audix_interfaces__action__LiftMove_SendGoal_Event__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!audix_interfaces__action__LiftMove_SendGoal_Event__copy(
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
audix_interfaces__action__LiftMove_GetResult_Request__init(audix_interfaces__action__LiftMove_GetResult_Request * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    audix_interfaces__action__LiftMove_GetResult_Request__fini(msg);
    return false;
  }
  return true;
}

void
audix_interfaces__action__LiftMove_GetResult_Request__fini(audix_interfaces__action__LiftMove_GetResult_Request * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
}

bool
audix_interfaces__action__LiftMove_GetResult_Request__are_equal(const audix_interfaces__action__LiftMove_GetResult_Request * lhs, const audix_interfaces__action__LiftMove_GetResult_Request * rhs)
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
audix_interfaces__action__LiftMove_GetResult_Request__copy(
  const audix_interfaces__action__LiftMove_GetResult_Request * input,
  audix_interfaces__action__LiftMove_GetResult_Request * output)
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

audix_interfaces__action__LiftMove_GetResult_Request *
audix_interfaces__action__LiftMove_GetResult_Request__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__LiftMove_GetResult_Request * msg = (audix_interfaces__action__LiftMove_GetResult_Request *)allocator.allocate(sizeof(audix_interfaces__action__LiftMove_GetResult_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(audix_interfaces__action__LiftMove_GetResult_Request));
  bool success = audix_interfaces__action__LiftMove_GetResult_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
audix_interfaces__action__LiftMove_GetResult_Request__destroy(audix_interfaces__action__LiftMove_GetResult_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    audix_interfaces__action__LiftMove_GetResult_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
audix_interfaces__action__LiftMove_GetResult_Request__Sequence__init(audix_interfaces__action__LiftMove_GetResult_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__LiftMove_GetResult_Request * data = NULL;

  if (size) {
    data = (audix_interfaces__action__LiftMove_GetResult_Request *)allocator.zero_allocate(size, sizeof(audix_interfaces__action__LiftMove_GetResult_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = audix_interfaces__action__LiftMove_GetResult_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        audix_interfaces__action__LiftMove_GetResult_Request__fini(&data[i - 1]);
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
audix_interfaces__action__LiftMove_GetResult_Request__Sequence__fini(audix_interfaces__action__LiftMove_GetResult_Request__Sequence * array)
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
      audix_interfaces__action__LiftMove_GetResult_Request__fini(&array->data[i]);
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

audix_interfaces__action__LiftMove_GetResult_Request__Sequence *
audix_interfaces__action__LiftMove_GetResult_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__LiftMove_GetResult_Request__Sequence * array = (audix_interfaces__action__LiftMove_GetResult_Request__Sequence *)allocator.allocate(sizeof(audix_interfaces__action__LiftMove_GetResult_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = audix_interfaces__action__LiftMove_GetResult_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
audix_interfaces__action__LiftMove_GetResult_Request__Sequence__destroy(audix_interfaces__action__LiftMove_GetResult_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    audix_interfaces__action__LiftMove_GetResult_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
audix_interfaces__action__LiftMove_GetResult_Request__Sequence__are_equal(const audix_interfaces__action__LiftMove_GetResult_Request__Sequence * lhs, const audix_interfaces__action__LiftMove_GetResult_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!audix_interfaces__action__LiftMove_GetResult_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
audix_interfaces__action__LiftMove_GetResult_Request__Sequence__copy(
  const audix_interfaces__action__LiftMove_GetResult_Request__Sequence * input,
  audix_interfaces__action__LiftMove_GetResult_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(audix_interfaces__action__LiftMove_GetResult_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    audix_interfaces__action__LiftMove_GetResult_Request * data =
      (audix_interfaces__action__LiftMove_GetResult_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!audix_interfaces__action__LiftMove_GetResult_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          audix_interfaces__action__LiftMove_GetResult_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!audix_interfaces__action__LiftMove_GetResult_Request__copy(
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
// #include "audix_interfaces/action/detail/lift_move__functions.h"

bool
audix_interfaces__action__LiftMove_GetResult_Response__init(audix_interfaces__action__LiftMove_GetResult_Response * msg)
{
  if (!msg) {
    return false;
  }
  // status
  // result
  if (!audix_interfaces__action__LiftMove_Result__init(&msg->result)) {
    audix_interfaces__action__LiftMove_GetResult_Response__fini(msg);
    return false;
  }
  return true;
}

void
audix_interfaces__action__LiftMove_GetResult_Response__fini(audix_interfaces__action__LiftMove_GetResult_Response * msg)
{
  if (!msg) {
    return;
  }
  // status
  // result
  audix_interfaces__action__LiftMove_Result__fini(&msg->result);
}

bool
audix_interfaces__action__LiftMove_GetResult_Response__are_equal(const audix_interfaces__action__LiftMove_GetResult_Response * lhs, const audix_interfaces__action__LiftMove_GetResult_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // status
  if (lhs->status != rhs->status) {
    return false;
  }
  // result
  if (!audix_interfaces__action__LiftMove_Result__are_equal(
      &(lhs->result), &(rhs->result)))
  {
    return false;
  }
  return true;
}

bool
audix_interfaces__action__LiftMove_GetResult_Response__copy(
  const audix_interfaces__action__LiftMove_GetResult_Response * input,
  audix_interfaces__action__LiftMove_GetResult_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // status
  output->status = input->status;
  // result
  if (!audix_interfaces__action__LiftMove_Result__copy(
      &(input->result), &(output->result)))
  {
    return false;
  }
  return true;
}

audix_interfaces__action__LiftMove_GetResult_Response *
audix_interfaces__action__LiftMove_GetResult_Response__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__LiftMove_GetResult_Response * msg = (audix_interfaces__action__LiftMove_GetResult_Response *)allocator.allocate(sizeof(audix_interfaces__action__LiftMove_GetResult_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(audix_interfaces__action__LiftMove_GetResult_Response));
  bool success = audix_interfaces__action__LiftMove_GetResult_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
audix_interfaces__action__LiftMove_GetResult_Response__destroy(audix_interfaces__action__LiftMove_GetResult_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    audix_interfaces__action__LiftMove_GetResult_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
audix_interfaces__action__LiftMove_GetResult_Response__Sequence__init(audix_interfaces__action__LiftMove_GetResult_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__LiftMove_GetResult_Response * data = NULL;

  if (size) {
    data = (audix_interfaces__action__LiftMove_GetResult_Response *)allocator.zero_allocate(size, sizeof(audix_interfaces__action__LiftMove_GetResult_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = audix_interfaces__action__LiftMove_GetResult_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        audix_interfaces__action__LiftMove_GetResult_Response__fini(&data[i - 1]);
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
audix_interfaces__action__LiftMove_GetResult_Response__Sequence__fini(audix_interfaces__action__LiftMove_GetResult_Response__Sequence * array)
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
      audix_interfaces__action__LiftMove_GetResult_Response__fini(&array->data[i]);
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

audix_interfaces__action__LiftMove_GetResult_Response__Sequence *
audix_interfaces__action__LiftMove_GetResult_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__LiftMove_GetResult_Response__Sequence * array = (audix_interfaces__action__LiftMove_GetResult_Response__Sequence *)allocator.allocate(sizeof(audix_interfaces__action__LiftMove_GetResult_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = audix_interfaces__action__LiftMove_GetResult_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
audix_interfaces__action__LiftMove_GetResult_Response__Sequence__destroy(audix_interfaces__action__LiftMove_GetResult_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    audix_interfaces__action__LiftMove_GetResult_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
audix_interfaces__action__LiftMove_GetResult_Response__Sequence__are_equal(const audix_interfaces__action__LiftMove_GetResult_Response__Sequence * lhs, const audix_interfaces__action__LiftMove_GetResult_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!audix_interfaces__action__LiftMove_GetResult_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
audix_interfaces__action__LiftMove_GetResult_Response__Sequence__copy(
  const audix_interfaces__action__LiftMove_GetResult_Response__Sequence * input,
  audix_interfaces__action__LiftMove_GetResult_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(audix_interfaces__action__LiftMove_GetResult_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    audix_interfaces__action__LiftMove_GetResult_Response * data =
      (audix_interfaces__action__LiftMove_GetResult_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!audix_interfaces__action__LiftMove_GetResult_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          audix_interfaces__action__LiftMove_GetResult_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!audix_interfaces__action__LiftMove_GetResult_Response__copy(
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
// #include "audix_interfaces/action/detail/lift_move__functions.h"

bool
audix_interfaces__action__LiftMove_GetResult_Event__init(audix_interfaces__action__LiftMove_GetResult_Event * msg)
{
  if (!msg) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__init(&msg->info)) {
    audix_interfaces__action__LiftMove_GetResult_Event__fini(msg);
    return false;
  }
  // request
  if (!audix_interfaces__action__LiftMove_GetResult_Request__Sequence__init(&msg->request, 0)) {
    audix_interfaces__action__LiftMove_GetResult_Event__fini(msg);
    return false;
  }
  // response
  if (!audix_interfaces__action__LiftMove_GetResult_Response__Sequence__init(&msg->response, 0)) {
    audix_interfaces__action__LiftMove_GetResult_Event__fini(msg);
    return false;
  }
  return true;
}

void
audix_interfaces__action__LiftMove_GetResult_Event__fini(audix_interfaces__action__LiftMove_GetResult_Event * msg)
{
  if (!msg) {
    return;
  }
  // info
  service_msgs__msg__ServiceEventInfo__fini(&msg->info);
  // request
  audix_interfaces__action__LiftMove_GetResult_Request__Sequence__fini(&msg->request);
  // response
  audix_interfaces__action__LiftMove_GetResult_Response__Sequence__fini(&msg->response);
}

bool
audix_interfaces__action__LiftMove_GetResult_Event__are_equal(const audix_interfaces__action__LiftMove_GetResult_Event * lhs, const audix_interfaces__action__LiftMove_GetResult_Event * rhs)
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
  if (!audix_interfaces__action__LiftMove_GetResult_Request__Sequence__are_equal(
      &(lhs->request), &(rhs->request)))
  {
    return false;
  }
  // response
  if (!audix_interfaces__action__LiftMove_GetResult_Response__Sequence__are_equal(
      &(lhs->response), &(rhs->response)))
  {
    return false;
  }
  return true;
}

bool
audix_interfaces__action__LiftMove_GetResult_Event__copy(
  const audix_interfaces__action__LiftMove_GetResult_Event * input,
  audix_interfaces__action__LiftMove_GetResult_Event * output)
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
  if (!audix_interfaces__action__LiftMove_GetResult_Request__Sequence__copy(
      &(input->request), &(output->request)))
  {
    return false;
  }
  // response
  if (!audix_interfaces__action__LiftMove_GetResult_Response__Sequence__copy(
      &(input->response), &(output->response)))
  {
    return false;
  }
  return true;
}

audix_interfaces__action__LiftMove_GetResult_Event *
audix_interfaces__action__LiftMove_GetResult_Event__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__LiftMove_GetResult_Event * msg = (audix_interfaces__action__LiftMove_GetResult_Event *)allocator.allocate(sizeof(audix_interfaces__action__LiftMove_GetResult_Event), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(audix_interfaces__action__LiftMove_GetResult_Event));
  bool success = audix_interfaces__action__LiftMove_GetResult_Event__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
audix_interfaces__action__LiftMove_GetResult_Event__destroy(audix_interfaces__action__LiftMove_GetResult_Event * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    audix_interfaces__action__LiftMove_GetResult_Event__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
audix_interfaces__action__LiftMove_GetResult_Event__Sequence__init(audix_interfaces__action__LiftMove_GetResult_Event__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__LiftMove_GetResult_Event * data = NULL;

  if (size) {
    data = (audix_interfaces__action__LiftMove_GetResult_Event *)allocator.zero_allocate(size, sizeof(audix_interfaces__action__LiftMove_GetResult_Event), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = audix_interfaces__action__LiftMove_GetResult_Event__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        audix_interfaces__action__LiftMove_GetResult_Event__fini(&data[i - 1]);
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
audix_interfaces__action__LiftMove_GetResult_Event__Sequence__fini(audix_interfaces__action__LiftMove_GetResult_Event__Sequence * array)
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
      audix_interfaces__action__LiftMove_GetResult_Event__fini(&array->data[i]);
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

audix_interfaces__action__LiftMove_GetResult_Event__Sequence *
audix_interfaces__action__LiftMove_GetResult_Event__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__LiftMove_GetResult_Event__Sequence * array = (audix_interfaces__action__LiftMove_GetResult_Event__Sequence *)allocator.allocate(sizeof(audix_interfaces__action__LiftMove_GetResult_Event__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = audix_interfaces__action__LiftMove_GetResult_Event__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
audix_interfaces__action__LiftMove_GetResult_Event__Sequence__destroy(audix_interfaces__action__LiftMove_GetResult_Event__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    audix_interfaces__action__LiftMove_GetResult_Event__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
audix_interfaces__action__LiftMove_GetResult_Event__Sequence__are_equal(const audix_interfaces__action__LiftMove_GetResult_Event__Sequence * lhs, const audix_interfaces__action__LiftMove_GetResult_Event__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!audix_interfaces__action__LiftMove_GetResult_Event__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
audix_interfaces__action__LiftMove_GetResult_Event__Sequence__copy(
  const audix_interfaces__action__LiftMove_GetResult_Event__Sequence * input,
  audix_interfaces__action__LiftMove_GetResult_Event__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(audix_interfaces__action__LiftMove_GetResult_Event);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    audix_interfaces__action__LiftMove_GetResult_Event * data =
      (audix_interfaces__action__LiftMove_GetResult_Event *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!audix_interfaces__action__LiftMove_GetResult_Event__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          audix_interfaces__action__LiftMove_GetResult_Event__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!audix_interfaces__action__LiftMove_GetResult_Event__copy(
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
// #include "audix_interfaces/action/detail/lift_move__functions.h"

bool
audix_interfaces__action__LiftMove_FeedbackMessage__init(audix_interfaces__action__LiftMove_FeedbackMessage * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    audix_interfaces__action__LiftMove_FeedbackMessage__fini(msg);
    return false;
  }
  // feedback
  if (!audix_interfaces__action__LiftMove_Feedback__init(&msg->feedback)) {
    audix_interfaces__action__LiftMove_FeedbackMessage__fini(msg);
    return false;
  }
  return true;
}

void
audix_interfaces__action__LiftMove_FeedbackMessage__fini(audix_interfaces__action__LiftMove_FeedbackMessage * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
  // feedback
  audix_interfaces__action__LiftMove_Feedback__fini(&msg->feedback);
}

bool
audix_interfaces__action__LiftMove_FeedbackMessage__are_equal(const audix_interfaces__action__LiftMove_FeedbackMessage * lhs, const audix_interfaces__action__LiftMove_FeedbackMessage * rhs)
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
  if (!audix_interfaces__action__LiftMove_Feedback__are_equal(
      &(lhs->feedback), &(rhs->feedback)))
  {
    return false;
  }
  return true;
}

bool
audix_interfaces__action__LiftMove_FeedbackMessage__copy(
  const audix_interfaces__action__LiftMove_FeedbackMessage * input,
  audix_interfaces__action__LiftMove_FeedbackMessage * output)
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
  if (!audix_interfaces__action__LiftMove_Feedback__copy(
      &(input->feedback), &(output->feedback)))
  {
    return false;
  }
  return true;
}

audix_interfaces__action__LiftMove_FeedbackMessage *
audix_interfaces__action__LiftMove_FeedbackMessage__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__LiftMove_FeedbackMessage * msg = (audix_interfaces__action__LiftMove_FeedbackMessage *)allocator.allocate(sizeof(audix_interfaces__action__LiftMove_FeedbackMessage), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(audix_interfaces__action__LiftMove_FeedbackMessage));
  bool success = audix_interfaces__action__LiftMove_FeedbackMessage__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
audix_interfaces__action__LiftMove_FeedbackMessage__destroy(audix_interfaces__action__LiftMove_FeedbackMessage * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    audix_interfaces__action__LiftMove_FeedbackMessage__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
audix_interfaces__action__LiftMove_FeedbackMessage__Sequence__init(audix_interfaces__action__LiftMove_FeedbackMessage__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__LiftMove_FeedbackMessage * data = NULL;

  if (size) {
    data = (audix_interfaces__action__LiftMove_FeedbackMessage *)allocator.zero_allocate(size, sizeof(audix_interfaces__action__LiftMove_FeedbackMessage), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = audix_interfaces__action__LiftMove_FeedbackMessage__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        audix_interfaces__action__LiftMove_FeedbackMessage__fini(&data[i - 1]);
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
audix_interfaces__action__LiftMove_FeedbackMessage__Sequence__fini(audix_interfaces__action__LiftMove_FeedbackMessage__Sequence * array)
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
      audix_interfaces__action__LiftMove_FeedbackMessage__fini(&array->data[i]);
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

audix_interfaces__action__LiftMove_FeedbackMessage__Sequence *
audix_interfaces__action__LiftMove_FeedbackMessage__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__action__LiftMove_FeedbackMessage__Sequence * array = (audix_interfaces__action__LiftMove_FeedbackMessage__Sequence *)allocator.allocate(sizeof(audix_interfaces__action__LiftMove_FeedbackMessage__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = audix_interfaces__action__LiftMove_FeedbackMessage__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
audix_interfaces__action__LiftMove_FeedbackMessage__Sequence__destroy(audix_interfaces__action__LiftMove_FeedbackMessage__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    audix_interfaces__action__LiftMove_FeedbackMessage__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
audix_interfaces__action__LiftMove_FeedbackMessage__Sequence__are_equal(const audix_interfaces__action__LiftMove_FeedbackMessage__Sequence * lhs, const audix_interfaces__action__LiftMove_FeedbackMessage__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!audix_interfaces__action__LiftMove_FeedbackMessage__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
audix_interfaces__action__LiftMove_FeedbackMessage__Sequence__copy(
  const audix_interfaces__action__LiftMove_FeedbackMessage__Sequence * input,
  audix_interfaces__action__LiftMove_FeedbackMessage__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(audix_interfaces__action__LiftMove_FeedbackMessage);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    audix_interfaces__action__LiftMove_FeedbackMessage * data =
      (audix_interfaces__action__LiftMove_FeedbackMessage *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!audix_interfaces__action__LiftMove_FeedbackMessage__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          audix_interfaces__action__LiftMove_FeedbackMessage__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!audix_interfaces__action__LiftMove_FeedbackMessage__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
