// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from audix_interfaces:srv/LiftMoveSteps.idl
// generated code does not contain a copyright notice
#include "audix_interfaces/srv/detail/lift_move_steps__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"

bool
audix_interfaces__srv__LiftMoveSteps_Request__init(audix_interfaces__srv__LiftMoveSteps_Request * msg)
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
audix_interfaces__srv__LiftMoveSteps_Request__fini(audix_interfaces__srv__LiftMoveSteps_Request * msg)
{
  if (!msg) {
    return;
  }
  // steps
  // direction
  // speed_sps
}

bool
audix_interfaces__srv__LiftMoveSteps_Request__are_equal(const audix_interfaces__srv__LiftMoveSteps_Request * lhs, const audix_interfaces__srv__LiftMoveSteps_Request * rhs)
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
audix_interfaces__srv__LiftMoveSteps_Request__copy(
  const audix_interfaces__srv__LiftMoveSteps_Request * input,
  audix_interfaces__srv__LiftMoveSteps_Request * output)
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

audix_interfaces__srv__LiftMoveSteps_Request *
audix_interfaces__srv__LiftMoveSteps_Request__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__srv__LiftMoveSteps_Request * msg = (audix_interfaces__srv__LiftMoveSteps_Request *)allocator.allocate(sizeof(audix_interfaces__srv__LiftMoveSteps_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(audix_interfaces__srv__LiftMoveSteps_Request));
  bool success = audix_interfaces__srv__LiftMoveSteps_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
audix_interfaces__srv__LiftMoveSteps_Request__destroy(audix_interfaces__srv__LiftMoveSteps_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    audix_interfaces__srv__LiftMoveSteps_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
audix_interfaces__srv__LiftMoveSteps_Request__Sequence__init(audix_interfaces__srv__LiftMoveSteps_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__srv__LiftMoveSteps_Request * data = NULL;

  if (size) {
    data = (audix_interfaces__srv__LiftMoveSteps_Request *)allocator.zero_allocate(size, sizeof(audix_interfaces__srv__LiftMoveSteps_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = audix_interfaces__srv__LiftMoveSteps_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        audix_interfaces__srv__LiftMoveSteps_Request__fini(&data[i - 1]);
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
audix_interfaces__srv__LiftMoveSteps_Request__Sequence__fini(audix_interfaces__srv__LiftMoveSteps_Request__Sequence * array)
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
      audix_interfaces__srv__LiftMoveSteps_Request__fini(&array->data[i]);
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

audix_interfaces__srv__LiftMoveSteps_Request__Sequence *
audix_interfaces__srv__LiftMoveSteps_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__srv__LiftMoveSteps_Request__Sequence * array = (audix_interfaces__srv__LiftMoveSteps_Request__Sequence *)allocator.allocate(sizeof(audix_interfaces__srv__LiftMoveSteps_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = audix_interfaces__srv__LiftMoveSteps_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
audix_interfaces__srv__LiftMoveSteps_Request__Sequence__destroy(audix_interfaces__srv__LiftMoveSteps_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    audix_interfaces__srv__LiftMoveSteps_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
audix_interfaces__srv__LiftMoveSteps_Request__Sequence__are_equal(const audix_interfaces__srv__LiftMoveSteps_Request__Sequence * lhs, const audix_interfaces__srv__LiftMoveSteps_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!audix_interfaces__srv__LiftMoveSteps_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
audix_interfaces__srv__LiftMoveSteps_Request__Sequence__copy(
  const audix_interfaces__srv__LiftMoveSteps_Request__Sequence * input,
  audix_interfaces__srv__LiftMoveSteps_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(audix_interfaces__srv__LiftMoveSteps_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    audix_interfaces__srv__LiftMoveSteps_Request * data =
      (audix_interfaces__srv__LiftMoveSteps_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!audix_interfaces__srv__LiftMoveSteps_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          audix_interfaces__srv__LiftMoveSteps_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!audix_interfaces__srv__LiftMoveSteps_Request__copy(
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
audix_interfaces__srv__LiftMoveSteps_Response__init(audix_interfaces__srv__LiftMoveSteps_Response * msg)
{
  if (!msg) {
    return false;
  }
  // ok
  // message
  if (!rosidl_runtime_c__String__init(&msg->message)) {
    audix_interfaces__srv__LiftMoveSteps_Response__fini(msg);
    return false;
  }
  // start_position_steps
  // end_position_steps
  // delta_steps
  return true;
}

void
audix_interfaces__srv__LiftMoveSteps_Response__fini(audix_interfaces__srv__LiftMoveSteps_Response * msg)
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
audix_interfaces__srv__LiftMoveSteps_Response__are_equal(const audix_interfaces__srv__LiftMoveSteps_Response * lhs, const audix_interfaces__srv__LiftMoveSteps_Response * rhs)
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
audix_interfaces__srv__LiftMoveSteps_Response__copy(
  const audix_interfaces__srv__LiftMoveSteps_Response * input,
  audix_interfaces__srv__LiftMoveSteps_Response * output)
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

audix_interfaces__srv__LiftMoveSteps_Response *
audix_interfaces__srv__LiftMoveSteps_Response__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__srv__LiftMoveSteps_Response * msg = (audix_interfaces__srv__LiftMoveSteps_Response *)allocator.allocate(sizeof(audix_interfaces__srv__LiftMoveSteps_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(audix_interfaces__srv__LiftMoveSteps_Response));
  bool success = audix_interfaces__srv__LiftMoveSteps_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
audix_interfaces__srv__LiftMoveSteps_Response__destroy(audix_interfaces__srv__LiftMoveSteps_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    audix_interfaces__srv__LiftMoveSteps_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
audix_interfaces__srv__LiftMoveSteps_Response__Sequence__init(audix_interfaces__srv__LiftMoveSteps_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__srv__LiftMoveSteps_Response * data = NULL;

  if (size) {
    data = (audix_interfaces__srv__LiftMoveSteps_Response *)allocator.zero_allocate(size, sizeof(audix_interfaces__srv__LiftMoveSteps_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = audix_interfaces__srv__LiftMoveSteps_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        audix_interfaces__srv__LiftMoveSteps_Response__fini(&data[i - 1]);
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
audix_interfaces__srv__LiftMoveSteps_Response__Sequence__fini(audix_interfaces__srv__LiftMoveSteps_Response__Sequence * array)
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
      audix_interfaces__srv__LiftMoveSteps_Response__fini(&array->data[i]);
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

audix_interfaces__srv__LiftMoveSteps_Response__Sequence *
audix_interfaces__srv__LiftMoveSteps_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__srv__LiftMoveSteps_Response__Sequence * array = (audix_interfaces__srv__LiftMoveSteps_Response__Sequence *)allocator.allocate(sizeof(audix_interfaces__srv__LiftMoveSteps_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = audix_interfaces__srv__LiftMoveSteps_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
audix_interfaces__srv__LiftMoveSteps_Response__Sequence__destroy(audix_interfaces__srv__LiftMoveSteps_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    audix_interfaces__srv__LiftMoveSteps_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
audix_interfaces__srv__LiftMoveSteps_Response__Sequence__are_equal(const audix_interfaces__srv__LiftMoveSteps_Response__Sequence * lhs, const audix_interfaces__srv__LiftMoveSteps_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!audix_interfaces__srv__LiftMoveSteps_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
audix_interfaces__srv__LiftMoveSteps_Response__Sequence__copy(
  const audix_interfaces__srv__LiftMoveSteps_Response__Sequence * input,
  audix_interfaces__srv__LiftMoveSteps_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(audix_interfaces__srv__LiftMoveSteps_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    audix_interfaces__srv__LiftMoveSteps_Response * data =
      (audix_interfaces__srv__LiftMoveSteps_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!audix_interfaces__srv__LiftMoveSteps_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          audix_interfaces__srv__LiftMoveSteps_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!audix_interfaces__srv__LiftMoveSteps_Response__copy(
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
// #include "audix_interfaces/srv/detail/lift_move_steps__functions.h"

bool
audix_interfaces__srv__LiftMoveSteps_Event__init(audix_interfaces__srv__LiftMoveSteps_Event * msg)
{
  if (!msg) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__init(&msg->info)) {
    audix_interfaces__srv__LiftMoveSteps_Event__fini(msg);
    return false;
  }
  // request
  if (!audix_interfaces__srv__LiftMoveSteps_Request__Sequence__init(&msg->request, 0)) {
    audix_interfaces__srv__LiftMoveSteps_Event__fini(msg);
    return false;
  }
  // response
  if (!audix_interfaces__srv__LiftMoveSteps_Response__Sequence__init(&msg->response, 0)) {
    audix_interfaces__srv__LiftMoveSteps_Event__fini(msg);
    return false;
  }
  return true;
}

void
audix_interfaces__srv__LiftMoveSteps_Event__fini(audix_interfaces__srv__LiftMoveSteps_Event * msg)
{
  if (!msg) {
    return;
  }
  // info
  service_msgs__msg__ServiceEventInfo__fini(&msg->info);
  // request
  audix_interfaces__srv__LiftMoveSteps_Request__Sequence__fini(&msg->request);
  // response
  audix_interfaces__srv__LiftMoveSteps_Response__Sequence__fini(&msg->response);
}

bool
audix_interfaces__srv__LiftMoveSteps_Event__are_equal(const audix_interfaces__srv__LiftMoveSteps_Event * lhs, const audix_interfaces__srv__LiftMoveSteps_Event * rhs)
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
  if (!audix_interfaces__srv__LiftMoveSteps_Request__Sequence__are_equal(
      &(lhs->request), &(rhs->request)))
  {
    return false;
  }
  // response
  if (!audix_interfaces__srv__LiftMoveSteps_Response__Sequence__are_equal(
      &(lhs->response), &(rhs->response)))
  {
    return false;
  }
  return true;
}

bool
audix_interfaces__srv__LiftMoveSteps_Event__copy(
  const audix_interfaces__srv__LiftMoveSteps_Event * input,
  audix_interfaces__srv__LiftMoveSteps_Event * output)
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
  if (!audix_interfaces__srv__LiftMoveSteps_Request__Sequence__copy(
      &(input->request), &(output->request)))
  {
    return false;
  }
  // response
  if (!audix_interfaces__srv__LiftMoveSteps_Response__Sequence__copy(
      &(input->response), &(output->response)))
  {
    return false;
  }
  return true;
}

audix_interfaces__srv__LiftMoveSteps_Event *
audix_interfaces__srv__LiftMoveSteps_Event__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__srv__LiftMoveSteps_Event * msg = (audix_interfaces__srv__LiftMoveSteps_Event *)allocator.allocate(sizeof(audix_interfaces__srv__LiftMoveSteps_Event), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(audix_interfaces__srv__LiftMoveSteps_Event));
  bool success = audix_interfaces__srv__LiftMoveSteps_Event__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
audix_interfaces__srv__LiftMoveSteps_Event__destroy(audix_interfaces__srv__LiftMoveSteps_Event * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    audix_interfaces__srv__LiftMoveSteps_Event__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
audix_interfaces__srv__LiftMoveSteps_Event__Sequence__init(audix_interfaces__srv__LiftMoveSteps_Event__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__srv__LiftMoveSteps_Event * data = NULL;

  if (size) {
    data = (audix_interfaces__srv__LiftMoveSteps_Event *)allocator.zero_allocate(size, sizeof(audix_interfaces__srv__LiftMoveSteps_Event), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = audix_interfaces__srv__LiftMoveSteps_Event__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        audix_interfaces__srv__LiftMoveSteps_Event__fini(&data[i - 1]);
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
audix_interfaces__srv__LiftMoveSteps_Event__Sequence__fini(audix_interfaces__srv__LiftMoveSteps_Event__Sequence * array)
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
      audix_interfaces__srv__LiftMoveSteps_Event__fini(&array->data[i]);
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

audix_interfaces__srv__LiftMoveSteps_Event__Sequence *
audix_interfaces__srv__LiftMoveSteps_Event__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__srv__LiftMoveSteps_Event__Sequence * array = (audix_interfaces__srv__LiftMoveSteps_Event__Sequence *)allocator.allocate(sizeof(audix_interfaces__srv__LiftMoveSteps_Event__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = audix_interfaces__srv__LiftMoveSteps_Event__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
audix_interfaces__srv__LiftMoveSteps_Event__Sequence__destroy(audix_interfaces__srv__LiftMoveSteps_Event__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    audix_interfaces__srv__LiftMoveSteps_Event__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
audix_interfaces__srv__LiftMoveSteps_Event__Sequence__are_equal(const audix_interfaces__srv__LiftMoveSteps_Event__Sequence * lhs, const audix_interfaces__srv__LiftMoveSteps_Event__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!audix_interfaces__srv__LiftMoveSteps_Event__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
audix_interfaces__srv__LiftMoveSteps_Event__Sequence__copy(
  const audix_interfaces__srv__LiftMoveSteps_Event__Sequence * input,
  audix_interfaces__srv__LiftMoveSteps_Event__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(audix_interfaces__srv__LiftMoveSteps_Event);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    audix_interfaces__srv__LiftMoveSteps_Event * data =
      (audix_interfaces__srv__LiftMoveSteps_Event *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!audix_interfaces__srv__LiftMoveSteps_Event__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          audix_interfaces__srv__LiftMoveSteps_Event__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!audix_interfaces__srv__LiftMoveSteps_Event__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
