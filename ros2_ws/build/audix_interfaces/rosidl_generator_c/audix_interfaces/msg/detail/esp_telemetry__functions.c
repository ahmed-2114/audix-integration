// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from audix_interfaces:msg/EspTelemetry.idl
// generated code does not contain a copyright notice
#include "audix_interfaces/msg/detail/esp_telemetry__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"
// Member `mode`
// Member `raw_json`
#include "rosidl_runtime_c/string_functions.h"

bool
audix_interfaces__msg__EspTelemetry__init(audix_interfaces__msg__EspTelemetry * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    audix_interfaces__msg__EspTelemetry__fini(msg);
    return false;
  }
  // mode
  if (!rosidl_runtime_c__String__init(&msg->mode)) {
    audix_interfaces__msg__EspTelemetry__fini(msg);
    return false;
  }
  // seq
  // imu_ok
  // yaw_deg
  // raw_yaw_deg
  // gyro_dps
  // gyro_filt_dps
  // forward_cm
  // strafe_cm
  // progress_cm
  // remaining_cm
  // local_forward_cm
  // local_strafe_cm
  // move_phase
  // move_angle_deg
  // move_distance_cm
  // heading_target_deg
  // heading_error_deg
  // move_done
  // rpm
  // target_rpm
  // pwm
  // raw_encoder_counts
  // signed_encoder_counts
  // raw_json
  if (!rosidl_runtime_c__String__init(&msg->raw_json)) {
    audix_interfaces__msg__EspTelemetry__fini(msg);
    return false;
  }
  return true;
}

void
audix_interfaces__msg__EspTelemetry__fini(audix_interfaces__msg__EspTelemetry * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // mode
  rosidl_runtime_c__String__fini(&msg->mode);
  // seq
  // imu_ok
  // yaw_deg
  // raw_yaw_deg
  // gyro_dps
  // gyro_filt_dps
  // forward_cm
  // strafe_cm
  // progress_cm
  // remaining_cm
  // local_forward_cm
  // local_strafe_cm
  // move_phase
  // move_angle_deg
  // move_distance_cm
  // heading_target_deg
  // heading_error_deg
  // move_done
  // rpm
  // target_rpm
  // pwm
  // raw_encoder_counts
  // signed_encoder_counts
  // raw_json
  rosidl_runtime_c__String__fini(&msg->raw_json);
}

bool
audix_interfaces__msg__EspTelemetry__are_equal(const audix_interfaces__msg__EspTelemetry * lhs, const audix_interfaces__msg__EspTelemetry * rhs)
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
  // mode
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->mode), &(rhs->mode)))
  {
    return false;
  }
  // seq
  if (lhs->seq != rhs->seq) {
    return false;
  }
  // imu_ok
  if (lhs->imu_ok != rhs->imu_ok) {
    return false;
  }
  // yaw_deg
  if (lhs->yaw_deg != rhs->yaw_deg) {
    return false;
  }
  // raw_yaw_deg
  if (lhs->raw_yaw_deg != rhs->raw_yaw_deg) {
    return false;
  }
  // gyro_dps
  if (lhs->gyro_dps != rhs->gyro_dps) {
    return false;
  }
  // gyro_filt_dps
  if (lhs->gyro_filt_dps != rhs->gyro_filt_dps) {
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
  // progress_cm
  if (lhs->progress_cm != rhs->progress_cm) {
    return false;
  }
  // remaining_cm
  if (lhs->remaining_cm != rhs->remaining_cm) {
    return false;
  }
  // local_forward_cm
  if (lhs->local_forward_cm != rhs->local_forward_cm) {
    return false;
  }
  // local_strafe_cm
  if (lhs->local_strafe_cm != rhs->local_strafe_cm) {
    return false;
  }
  // move_phase
  if (lhs->move_phase != rhs->move_phase) {
    return false;
  }
  // move_angle_deg
  if (lhs->move_angle_deg != rhs->move_angle_deg) {
    return false;
  }
  // move_distance_cm
  if (lhs->move_distance_cm != rhs->move_distance_cm) {
    return false;
  }
  // heading_target_deg
  if (lhs->heading_target_deg != rhs->heading_target_deg) {
    return false;
  }
  // heading_error_deg
  if (lhs->heading_error_deg != rhs->heading_error_deg) {
    return false;
  }
  // move_done
  if (lhs->move_done != rhs->move_done) {
    return false;
  }
  // rpm
  for (size_t i = 0; i < 4; ++i) {
    if (lhs->rpm[i] != rhs->rpm[i]) {
      return false;
    }
  }
  // target_rpm
  for (size_t i = 0; i < 4; ++i) {
    if (lhs->target_rpm[i] != rhs->target_rpm[i]) {
      return false;
    }
  }
  // pwm
  for (size_t i = 0; i < 4; ++i) {
    if (lhs->pwm[i] != rhs->pwm[i]) {
      return false;
    }
  }
  // raw_encoder_counts
  for (size_t i = 0; i < 4; ++i) {
    if (lhs->raw_encoder_counts[i] != rhs->raw_encoder_counts[i]) {
      return false;
    }
  }
  // signed_encoder_counts
  for (size_t i = 0; i < 4; ++i) {
    if (lhs->signed_encoder_counts[i] != rhs->signed_encoder_counts[i]) {
      return false;
    }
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
audix_interfaces__msg__EspTelemetry__copy(
  const audix_interfaces__msg__EspTelemetry * input,
  audix_interfaces__msg__EspTelemetry * output)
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
  // mode
  if (!rosidl_runtime_c__String__copy(
      &(input->mode), &(output->mode)))
  {
    return false;
  }
  // seq
  output->seq = input->seq;
  // imu_ok
  output->imu_ok = input->imu_ok;
  // yaw_deg
  output->yaw_deg = input->yaw_deg;
  // raw_yaw_deg
  output->raw_yaw_deg = input->raw_yaw_deg;
  // gyro_dps
  output->gyro_dps = input->gyro_dps;
  // gyro_filt_dps
  output->gyro_filt_dps = input->gyro_filt_dps;
  // forward_cm
  output->forward_cm = input->forward_cm;
  // strafe_cm
  output->strafe_cm = input->strafe_cm;
  // progress_cm
  output->progress_cm = input->progress_cm;
  // remaining_cm
  output->remaining_cm = input->remaining_cm;
  // local_forward_cm
  output->local_forward_cm = input->local_forward_cm;
  // local_strafe_cm
  output->local_strafe_cm = input->local_strafe_cm;
  // move_phase
  output->move_phase = input->move_phase;
  // move_angle_deg
  output->move_angle_deg = input->move_angle_deg;
  // move_distance_cm
  output->move_distance_cm = input->move_distance_cm;
  // heading_target_deg
  output->heading_target_deg = input->heading_target_deg;
  // heading_error_deg
  output->heading_error_deg = input->heading_error_deg;
  // move_done
  output->move_done = input->move_done;
  // rpm
  for (size_t i = 0; i < 4; ++i) {
    output->rpm[i] = input->rpm[i];
  }
  // target_rpm
  for (size_t i = 0; i < 4; ++i) {
    output->target_rpm[i] = input->target_rpm[i];
  }
  // pwm
  for (size_t i = 0; i < 4; ++i) {
    output->pwm[i] = input->pwm[i];
  }
  // raw_encoder_counts
  for (size_t i = 0; i < 4; ++i) {
    output->raw_encoder_counts[i] = input->raw_encoder_counts[i];
  }
  // signed_encoder_counts
  for (size_t i = 0; i < 4; ++i) {
    output->signed_encoder_counts[i] = input->signed_encoder_counts[i];
  }
  // raw_json
  if (!rosidl_runtime_c__String__copy(
      &(input->raw_json), &(output->raw_json)))
  {
    return false;
  }
  return true;
}

audix_interfaces__msg__EspTelemetry *
audix_interfaces__msg__EspTelemetry__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__msg__EspTelemetry * msg = (audix_interfaces__msg__EspTelemetry *)allocator.allocate(sizeof(audix_interfaces__msg__EspTelemetry), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(audix_interfaces__msg__EspTelemetry));
  bool success = audix_interfaces__msg__EspTelemetry__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
audix_interfaces__msg__EspTelemetry__destroy(audix_interfaces__msg__EspTelemetry * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    audix_interfaces__msg__EspTelemetry__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
audix_interfaces__msg__EspTelemetry__Sequence__init(audix_interfaces__msg__EspTelemetry__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__msg__EspTelemetry * data = NULL;

  if (size) {
    data = (audix_interfaces__msg__EspTelemetry *)allocator.zero_allocate(size, sizeof(audix_interfaces__msg__EspTelemetry), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = audix_interfaces__msg__EspTelemetry__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        audix_interfaces__msg__EspTelemetry__fini(&data[i - 1]);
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
audix_interfaces__msg__EspTelemetry__Sequence__fini(audix_interfaces__msg__EspTelemetry__Sequence * array)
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
      audix_interfaces__msg__EspTelemetry__fini(&array->data[i]);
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

audix_interfaces__msg__EspTelemetry__Sequence *
audix_interfaces__msg__EspTelemetry__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  audix_interfaces__msg__EspTelemetry__Sequence * array = (audix_interfaces__msg__EspTelemetry__Sequence *)allocator.allocate(sizeof(audix_interfaces__msg__EspTelemetry__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = audix_interfaces__msg__EspTelemetry__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
audix_interfaces__msg__EspTelemetry__Sequence__destroy(audix_interfaces__msg__EspTelemetry__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    audix_interfaces__msg__EspTelemetry__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
audix_interfaces__msg__EspTelemetry__Sequence__are_equal(const audix_interfaces__msg__EspTelemetry__Sequence * lhs, const audix_interfaces__msg__EspTelemetry__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!audix_interfaces__msg__EspTelemetry__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
audix_interfaces__msg__EspTelemetry__Sequence__copy(
  const audix_interfaces__msg__EspTelemetry__Sequence * input,
  audix_interfaces__msg__EspTelemetry__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(audix_interfaces__msg__EspTelemetry);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    audix_interfaces__msg__EspTelemetry * data =
      (audix_interfaces__msg__EspTelemetry *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!audix_interfaces__msg__EspTelemetry__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          audix_interfaces__msg__EspTelemetry__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!audix_interfaces__msg__EspTelemetry__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
