// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from audix_interfaces:msg/EspTelemetry.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "audix_interfaces/msg/esp_telemetry.h"


#ifndef AUDIX_INTERFACES__MSG__DETAIL__ESP_TELEMETRY__STRUCT_H_
#define AUDIX_INTERFACES__MSG__DETAIL__ESP_TELEMETRY__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"
// Member 'mode'
// Member 'raw_json'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/EspTelemetry in the package audix_interfaces.
typedef struct audix_interfaces__msg__EspTelemetry
{
  std_msgs__msg__Header header;
  rosidl_runtime_c__String mode;
  uint32_t seq;
  bool imu_ok;
  float yaw_deg;
  float raw_yaw_deg;
  float gyro_dps;
  float gyro_filt_dps;
  float forward_cm;
  float strafe_cm;
  float progress_cm;
  float remaining_cm;
  float local_forward_cm;
  float local_strafe_cm;
  uint8_t move_phase;
  float move_angle_deg;
  float move_distance_cm;
  float heading_target_deg;
  float heading_error_deg;
  bool move_done;
  float rpm[4];
  float target_rpm[4];
  int32_t pwm[4];
  int32_t raw_encoder_counts[4];
  int32_t signed_encoder_counts[4];
  rosidl_runtime_c__String raw_json;
} audix_interfaces__msg__EspTelemetry;

// Struct for a sequence of audix_interfaces__msg__EspTelemetry.
typedef struct audix_interfaces__msg__EspTelemetry__Sequence
{
  audix_interfaces__msg__EspTelemetry * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} audix_interfaces__msg__EspTelemetry__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // AUDIX_INTERFACES__MSG__DETAIL__ESP_TELEMETRY__STRUCT_H_
