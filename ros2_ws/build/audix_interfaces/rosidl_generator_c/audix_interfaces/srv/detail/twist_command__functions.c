// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from audix_interfaces:srv/TwistCommand.idl
// generated code does not contain a copyright notice
#include "audix_interfaces/srv/detail/twist_command__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"

bool
audix_interfaces__srv__TwistCommand_Request__init(audix_interfaces__srv__TwistCommand_Request * msg)
{
  if (!msg) {
    return false;
  }
  // forward_rpm
  // strafe_rpm
  // turn_rpm
  // timeout_s
  return true;
}

void
audix_interfaces__srv__TwistCommand_Request__fini(audix_interfaces__srv__TwistCommand_Request * msg)
{
  if (!msg) {
    return;
  }
  // forward_rpm
  // strafe_rpm
  // turn_rpm
  // timeout_s
}

bool
audix_interfaces__srv__TwistCommand_Request__are_equal(const audix_interfaces__srv__TwistCommand_Request * lhs, const audix_interfaces__srv__TwistCommand_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // forward_rpm
  if (lhs->forward_rpm != rhs->forward_rpm) {
    return false;
  }
  // strafe_rpm
  if (lhs->strafe_rpm != rhs->strafe_rpm) {
    return false;
  }
  // turn_rpm
  if (lhs->turn_rpm != rhs->turn_rpm) {
    return false;
  }
  // timeout_s
  if (lhs->timeout_s != rhs->timeout_s) {
    return false;
  }
  return true;
}

bool
audix_interfaces__srv__TwistCommand_Request__copy(
  const audix_interfaces__srv__TwistCommand_Request * input,
  audix_interfaces__srv__TwistCommand_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // forward_rpm
  output->forward_rpm = input->forward_rpm;
  // strafe_rpm
  output->strafe_rpm = input->strafe_rpm;
  // turn_rpm
  output->turn_rpm = input->turn_rpm;
  // timeout_s
  output->timeout_s = input->timeout_s;
  return true;
}

audix_interfaces__srv__TwistCommand_Request *
audix_interfaces__srv__TwistCommand_Request__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__srv__TwistCommand_Request * msg = (audix_interfaces__srv__TwistCommand_Request *)allocator.allocate(sizeof(audix_interfaces__srv__TwistCommand_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(audix_interfaces__srv__TwistCommand_Request));
  bool success = audix_interfaces__srv__TwistCommand_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
audix_interfaces__srv__TwistCommand_Request__destroy(audix_interfaces__srv__TwistCommand_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    audix_interfaces__srv__TwistCommand_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
audix_interfaces__srv__TwistCommand_Request__Sequence__init(audix_interfaces__srv__TwistCommand_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__srv__TwistCommand_Request * data = NULL;

  if (size) {
    data = (audix_interfaces__srv__TwistCommand_Request *)allocator.zero_allocate(size, sizeof(audix_interfaces__srv__TwistCommand_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = audix_interfaces__srv__TwistCommand_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        audix_interfaces__srv__TwistCommand_Request__fini(&data[i - 1]);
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
audix_interfaces__srv__TwistCommand_Request__Sequence__fini(audix_interfaces__srv__TwistCommand_Request__Sequence * array)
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
      audix_interfaces__srv__TwistCommand_Request__fini(&array->data[i]);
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

audix_interfaces__srv__TwistCommand_Request__Sequence *
audix_interfaces__srv__TwistCommand_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__srv__TwistCommand_Request__Sequence * array = (audix_interfaces__srv__TwistCommand_Request__Sequence *)allocator.allocate(sizeof(audix_interfaces__srv__TwistCommand_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = audix_interfaces__srv__TwistCommand_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
audix_interfaces__srv__TwistCommand_Request__Sequence__destroy(audix_interfaces__srv__TwistCommand_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    audix_interfaces__srv__TwistCommand_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
audix_interfaces__srv__TwistCommand_Request__Sequence__are_equal(const audix_interfaces__srv__TwistCommand_Request__Sequence * lhs, const audix_interfaces__srv__TwistCommand_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!audix_interfaces__srv__TwistCommand_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
audix_interfaces__srv__TwistCommand_Request__Sequence__copy(
  const audix_interfaces__srv__TwistCommand_Request__Sequence * input,
  audix_interfaces__srv__TwistCommand_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(audix_interfaces__srv__TwistCommand_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    audix_interfaces__srv__TwistCommand_Request * data =
      (audix_interfaces__srv__TwistCommand_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!audix_interfaces__srv__TwistCommand_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          audix_interfaces__srv__TwistCommand_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!audix_interfaces__srv__TwistCommand_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `message`
// Member `raw_json`
#include "rosidl_runtime_c/string_functions.h"

bool
audix_interfaces__srv__TwistCommand_Response__init(audix_interfaces__srv__TwistCommand_Response * msg)
{
  if (!msg) {
    return false;
  }
  // ok
  // message
  if (!rosidl_runtime_c__String__init(&msg->message)) {
    audix_interfaces__srv__TwistCommand_Response__fini(msg);
    return false;
  }
  // raw_json
  if (!rosidl_runtime_c__String__init(&msg->raw_json)) {
    audix_interfaces__srv__TwistCommand_Response__fini(msg);
    return false;
  }
  return true;
}

void
audix_interfaces__srv__TwistCommand_Response__fini(audix_interfaces__srv__TwistCommand_Response * msg)
{
  if (!msg) {
    return;
  }
  // ok
  // message
  rosidl_runtime_c__String__fini(&msg->message);
  // raw_json
  rosidl_runtime_c__String__fini(&msg->raw_json);
}

bool
audix_interfaces__srv__TwistCommand_Response__are_equal(const audix_interfaces__srv__TwistCommand_Response * lhs, const audix_interfaces__srv__TwistCommand_Response * rhs)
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
  // raw_json
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->raw_json), &(rhs->raw_json)))
  {
    return false;
  }
  return true;
}

bool
audix_interfaces__srv__TwistCommand_Response__copy(
  const audix_interfaces__srv__TwistCommand_Response * input,
  audix_interfaces__srv__TwistCommand_Response * output)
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
  // raw_json
  if (!rosidl_runtime_c__String__copy(
      &(input->raw_json), &(output->raw_json)))
  {
    return false;
  }
  return true;
}

audix_interfaces__srv__TwistCommand_Response *
audix_interfaces__srv__TwistCommand_Response__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__srv__TwistCommand_Response * msg = (audix_interfaces__srv__TwistCommand_Response *)allocator.allocate(sizeof(audix_interfaces__srv__TwistCommand_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(audix_interfaces__srv__TwistCommand_Response));
  bool success = audix_interfaces__srv__TwistCommand_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
audix_interfaces__srv__TwistCommand_Response__destroy(audix_interfaces__srv__TwistCommand_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    audix_interfaces__srv__TwistCommand_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
audix_interfaces__srv__TwistCommand_Response__Sequence__init(audix_interfaces__srv__TwistCommand_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__srv__TwistCommand_Response * data = NULL;

  if (size) {
    data = (audix_interfaces__srv__TwistCommand_Response *)allocator.zero_allocate(size, sizeof(audix_interfaces__srv__TwistCommand_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = audix_interfaces__srv__TwistCommand_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        audix_interfaces__srv__TwistCommand_Response__fini(&data[i - 1]);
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
audix_interfaces__srv__TwistCommand_Response__Sequence__fini(audix_interfaces__srv__TwistCommand_Response__Sequence * array)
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
      audix_interfaces__srv__TwistCommand_Response__fini(&array->data[i]);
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

audix_interfaces__srv__TwistCommand_Response__Sequence *
audix_interfaces__srv__TwistCommand_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__srv__TwistCommand_Response__Sequence * array = (audix_interfaces__srv__TwistCommand_Response__Sequence *)allocator.allocate(sizeof(audix_interfaces__srv__TwistCommand_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = audix_interfaces__srv__TwistCommand_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
audix_interfaces__srv__TwistCommand_Response__Sequence__destroy(audix_interfaces__srv__TwistCommand_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    audix_interfaces__srv__TwistCommand_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
audix_interfaces__srv__TwistCommand_Response__Sequence__are_equal(const audix_interfaces__srv__TwistCommand_Response__Sequence * lhs, const audix_interfaces__srv__TwistCommand_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!audix_interfaces__srv__TwistCommand_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
audix_interfaces__srv__TwistCommand_Response__Sequence__copy(
  const audix_interfaces__srv__TwistCommand_Response__Sequence * input,
  audix_interfaces__srv__TwistCommand_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(audix_interfaces__srv__TwistCommand_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    audix_interfaces__srv__TwistCommand_Response * data =
      (audix_interfaces__srv__TwistCommand_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!audix_interfaces__srv__TwistCommand_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          audix_interfaces__srv__TwistCommand_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!audix_interfaces__srv__TwistCommand_Response__copy(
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
// #include "audix_interfaces/srv/detail/twist_command__functions.h"

bool
audix_interfaces__srv__TwistCommand_Event__init(audix_interfaces__srv__TwistCommand_Event * msg)
{
  if (!msg) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__init(&msg->info)) {
    audix_interfaces__srv__TwistCommand_Event__fini(msg);
    return false;
  }
  // request
  if (!audix_interfaces__srv__TwistCommand_Request__Sequence__init(&msg->request, 0)) {
    audix_interfaces__srv__TwistCommand_Event__fini(msg);
    return false;
  }
  // response
  if (!audix_interfaces__srv__TwistCommand_Response__Sequence__init(&msg->response, 0)) {
    audix_interfaces__srv__TwistCommand_Event__fini(msg);
    return false;
  }
  return true;
}

void
audix_interfaces__srv__TwistCommand_Event__fini(audix_interfaces__srv__TwistCommand_Event * msg)
{
  if (!msg) {
    return;
  }
  // info
  service_msgs__msg__ServiceEventInfo__fini(&msg->info);
  // request
  audix_interfaces__srv__TwistCommand_Request__Sequence__fini(&msg->request);
  // response
  audix_interfaces__srv__TwistCommand_Response__Sequence__fini(&msg->response);
}

bool
audix_interfaces__srv__TwistCommand_Event__are_equal(const audix_interfaces__srv__TwistCommand_Event * lhs, const audix_interfaces__srv__TwistCommand_Event * rhs)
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
  if (!audix_interfaces__srv__TwistCommand_Request__Sequence__are_equal(
      &(lhs->request), &(rhs->request)))
  {
    return false;
  }
  // response
  if (!audix_interfaces__srv__TwistCommand_Response__Sequence__are_equal(
      &(lhs->response), &(rhs->response)))
  {
    return false;
  }
  return true;
}

bool
audix_interfaces__srv__TwistCommand_Event__copy(
  const audix_interfaces__srv__TwistCommand_Event * input,
  audix_interfaces__srv__TwistCommand_Event * output)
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
  if (!audix_interfaces__srv__TwistCommand_Request__Sequence__copy(
      &(input->request), &(output->request)))
  {
    return false;
  }
  // response
  if (!audix_interfaces__srv__TwistCommand_Response__Sequence__copy(
      &(input->response), &(output->response)))
  {
    return false;
  }
  return true;
}

audix_interfaces__srv__TwistCommand_Event *
audix_interfaces__srv__TwistCommand_Event__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__srv__TwistCommand_Event * msg = (audix_interfaces__srv__TwistCommand_Event *)allocator.allocate(sizeof(audix_interfaces__srv__TwistCommand_Event), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(audix_interfaces__srv__TwistCommand_Event));
  bool success = audix_interfaces__srv__TwistCommand_Event__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
audix_interfaces__srv__TwistCommand_Event__destroy(audix_interfaces__srv__TwistCommand_Event * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    audix_interfaces__srv__TwistCommand_Event__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
audix_interfaces__srv__TwistCommand_Event__Sequence__init(audix_interfaces__srv__TwistCommand_Event__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__srv__TwistCommand_Event * data = NULL;

  if (size) {
    data = (audix_interfaces__srv__TwistCommand_Event *)allocator.zero_allocate(size, sizeof(audix_interfaces__srv__TwistCommand_Event), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = audix_interfaces__srv__TwistCommand_Event__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        audix_interfaces__srv__TwistCommand_Event__fini(&data[i - 1]);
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
audix_interfaces__srv__TwistCommand_Event__Sequence__fini(audix_interfaces__srv__TwistCommand_Event__Sequence * array)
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
      audix_interfaces__srv__TwistCommand_Event__fini(&array->data[i]);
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

audix_interfaces__srv__TwistCommand_Event__Sequence *
audix_interfaces__srv__TwistCommand_Event__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__srv__TwistCommand_Event__Sequence * array = (audix_interfaces__srv__TwistCommand_Event__Sequence *)allocator.allocate(sizeof(audix_interfaces__srv__TwistCommand_Event__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = audix_interfaces__srv__TwistCommand_Event__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
audix_interfaces__srv__TwistCommand_Event__Sequence__destroy(audix_interfaces__srv__TwistCommand_Event__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    audix_interfaces__srv__TwistCommand_Event__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
audix_interfaces__srv__TwistCommand_Event__Sequence__are_equal(const audix_interfaces__srv__TwistCommand_Event__Sequence * lhs, const audix_interfaces__srv__TwistCommand_Event__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!audix_interfaces__srv__TwistCommand_Event__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
audix_interfaces__srv__TwistCommand_Event__Sequence__copy(
  const audix_interfaces__srv__TwistCommand_Event__Sequence * input,
  audix_interfaces__srv__TwistCommand_Event__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(audix_interfaces__srv__TwistCommand_Event);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    audix_interfaces__srv__TwistCommand_Event * data =
      (audix_interfaces__srv__TwistCommand_Event *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!audix_interfaces__srv__TwistCommand_Event__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          audix_interfaces__srv__TwistCommand_Event__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!audix_interfaces__srv__TwistCommand_Event__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
