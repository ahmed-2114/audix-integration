// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from audix_interfaces:msg/EspTelemetry.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "audix_interfaces/msg/detail/esp_telemetry__rosidl_typesupport_introspection_c.h"
#include "audix_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "audix_interfaces/msg/detail/esp_telemetry__functions.h"
#include "audix_interfaces/msg/detail/esp_telemetry__struct.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/header.h"
// Member `header`
#include "std_msgs/msg/detail/header__rosidl_typesupport_introspection_c.h"
// Member `mode`
// Member `raw_json`
#include "rosidl_runtime_c/string_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__EspTelemetry_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  audix_interfaces__msg__EspTelemetry__init(message_memory);
}

void audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__EspTelemetry_fini_function(void * message_memory)
{
  audix_interfaces__msg__EspTelemetry__fini(message_memory);
}

size_t audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__size_function__EspTelemetry__rpm(
  const void * untyped_member)
{
  (void)untyped_member;
  return 4;
}

const void * audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__get_const_function__EspTelemetry__rpm(
  const void * untyped_member, size_t index)
{
  const float * member =
    (const float *)(untyped_member);
  return &member[index];
}

void * audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__get_function__EspTelemetry__rpm(
  void * untyped_member, size_t index)
{
  float * member =
    (float *)(untyped_member);
  return &member[index];
}

void audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__fetch_function__EspTelemetry__rpm(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__get_const_function__EspTelemetry__rpm(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__assign_function__EspTelemetry__rpm(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__get_function__EspTelemetry__rpm(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

size_t audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__size_function__EspTelemetry__target_rpm(
  const void * untyped_member)
{
  (void)untyped_member;
  return 4;
}

const void * audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__get_const_function__EspTelemetry__target_rpm(
  const void * untyped_member, size_t index)
{
  const float * member =
    (const float *)(untyped_member);
  return &member[index];
}

void * audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__get_function__EspTelemetry__target_rpm(
  void * untyped_member, size_t index)
{
  float * member =
    (float *)(untyped_member);
  return &member[index];
}

void audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__fetch_function__EspTelemetry__target_rpm(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__get_const_function__EspTelemetry__target_rpm(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__assign_function__EspTelemetry__target_rpm(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__get_function__EspTelemetry__target_rpm(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

size_t audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__size_function__EspTelemetry__pwm(
  const void * untyped_member)
{
  (void)untyped_member;
  return 4;
}

const void * audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__get_const_function__EspTelemetry__pwm(
  const void * untyped_member, size_t index)
{
  const int32_t * member =
    (const int32_t *)(untyped_member);
  return &member[index];
}

void * audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__get_function__EspTelemetry__pwm(
  void * untyped_member, size_t index)
{
  int32_t * member =
    (int32_t *)(untyped_member);
  return &member[index];
}

void audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__fetch_function__EspTelemetry__pwm(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const int32_t * item =
    ((const int32_t *)
    audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__get_const_function__EspTelemetry__pwm(untyped_member, index));
  int32_t * value =
    (int32_t *)(untyped_value);
  *value = *item;
}

void audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__assign_function__EspTelemetry__pwm(
  void * untyped_member, size_t index, const void * untyped_value)
{
  int32_t * item =
    ((int32_t *)
    audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__get_function__EspTelemetry__pwm(untyped_member, index));
  const int32_t * value =
    (const int32_t *)(untyped_value);
  *item = *value;
}

size_t audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__size_function__EspTelemetry__raw_encoder_counts(
  const void * untyped_member)
{
  (void)untyped_member;
  return 4;
}

const void * audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__get_const_function__EspTelemetry__raw_encoder_counts(
  const void * untyped_member, size_t index)
{
  const int32_t * member =
    (const int32_t *)(untyped_member);
  return &member[index];
}

void * audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__get_function__EspTelemetry__raw_encoder_counts(
  void * untyped_member, size_t index)
{
  int32_t * member =
    (int32_t *)(untyped_member);
  return &member[index];
}

void audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__fetch_function__EspTelemetry__raw_encoder_counts(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const int32_t * item =
    ((const int32_t *)
    audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__get_const_function__EspTelemetry__raw_encoder_counts(untyped_member, index));
  int32_t * value =
    (int32_t *)(untyped_value);
  *value = *item;
}

void audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__assign_function__EspTelemetry__raw_encoder_counts(
  void * untyped_member, size_t index, const void * untyped_value)
{
  int32_t * item =
    ((int32_t *)
    audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__get_function__EspTelemetry__raw_encoder_counts(untyped_member, index));
  const int32_t * value =
    (const int32_t *)(untyped_value);
  *item = *value;
}

size_t audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__size_function__EspTelemetry__signed_encoder_counts(
  const void * untyped_member)
{
  (void)untyped_member;
  return 4;
}

const void * audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__get_const_function__EspTelemetry__signed_encoder_counts(
  const void * untyped_member, size_t index)
{
  const int32_t * member =
    (const int32_t *)(untyped_member);
  return &member[index];
}

void * audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__get_function__EspTelemetry__signed_encoder_counts(
  void * untyped_member, size_t index)
{
  int32_t * member =
    (int32_t *)(untyped_member);
  return &member[index];
}

void audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__fetch_function__EspTelemetry__signed_encoder_counts(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const int32_t * item =
    ((const int32_t *)
    audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__get_const_function__EspTelemetry__signed_encoder_counts(untyped_member, index));
  int32_t * value =
    (int32_t *)(untyped_value);
  *value = *item;
}

void audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__assign_function__EspTelemetry__signed_encoder_counts(
  void * untyped_member, size_t index, const void * untyped_value)
{
  int32_t * item =
    ((int32_t *)
    audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__get_function__EspTelemetry__signed_encoder_counts(untyped_member, index));
  const int32_t * value =
    (const int32_t *)(untyped_value);
  *item = *value;
}

static rosidl_typesupport_introspection_c__MessageMember audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__EspTelemetry_message_member_array[26] = {
  {
    "header",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(audix_interfaces__msg__EspTelemetry, header),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "mode",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(audix_interfaces__msg__EspTelemetry, mode),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "seq",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(audix_interfaces__msg__EspTelemetry, seq),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "imu_ok",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(audix_interfaces__msg__EspTelemetry, imu_ok),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "yaw_deg",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(audix_interfaces__msg__EspTelemetry, yaw_deg),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "raw_yaw_deg",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(audix_interfaces__msg__EspTelemetry, raw_yaw_deg),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "gyro_dps",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(audix_interfaces__msg__EspTelemetry, gyro_dps),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "gyro_filt_dps",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(audix_interfaces__msg__EspTelemetry, gyro_filt_dps),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "forward_cm",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(audix_interfaces__msg__EspTelemetry, forward_cm),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "strafe_cm",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(audix_interfaces__msg__EspTelemetry, strafe_cm),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "progress_cm",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(audix_interfaces__msg__EspTelemetry, progress_cm),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "remaining_cm",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(audix_interfaces__msg__EspTelemetry, remaining_cm),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "local_forward_cm",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(audix_interfaces__msg__EspTelemetry, local_forward_cm),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "local_strafe_cm",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(audix_interfaces__msg__EspTelemetry, local_strafe_cm),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "move_phase",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(audix_interfaces__msg__EspTelemetry, move_phase),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "move_angle_deg",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(audix_interfaces__msg__EspTelemetry, move_angle_deg),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "move_distance_cm",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(audix_interfaces__msg__EspTelemetry, move_distance_cm),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "heading_target_deg",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(audix_interfaces__msg__EspTelemetry, heading_target_deg),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "heading_error_deg",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(audix_interfaces__msg__EspTelemetry, heading_error_deg),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "move_done",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(audix_interfaces__msg__EspTelemetry, move_done),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "rpm",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    true,  // is array
    4,  // array size
    false,  // is upper bound
    offsetof(audix_interfaces__msg__EspTelemetry, rpm),  // bytes offset in struct
    NULL,  // default value
    audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__size_function__EspTelemetry__rpm,  // size() function pointer
    audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__get_const_function__EspTelemetry__rpm,  // get_const(index) function pointer
    audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__get_function__EspTelemetry__rpm,  // get(index) function pointer
    audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__fetch_function__EspTelemetry__rpm,  // fetch(index, &value) function pointer
    audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__assign_function__EspTelemetry__rpm,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "target_rpm",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    true,  // is array
    4,  // array size
    false,  // is upper bound
    offsetof(audix_interfaces__msg__EspTelemetry, target_rpm),  // bytes offset in struct
    NULL,  // default value
    audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__size_function__EspTelemetry__target_rpm,  // size() function pointer
    audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__get_const_function__EspTelemetry__target_rpm,  // get_const(index) function pointer
    audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__get_function__EspTelemetry__target_rpm,  // get(index) function pointer
    audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__fetch_function__EspTelemetry__target_rpm,  // fetch(index, &value) function pointer
    audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__assign_function__EspTelemetry__target_rpm,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "pwm",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    true,  // is array
    4,  // array size
    false,  // is upper bound
    offsetof(audix_interfaces__msg__EspTelemetry, pwm),  // bytes offset in struct
    NULL,  // default value
    audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__size_function__EspTelemetry__pwm,  // size() function pointer
    audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__get_const_function__EspTelemetry__pwm,  // get_const(index) function pointer
    audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__get_function__EspTelemetry__pwm,  // get(index) function pointer
    audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__fetch_function__EspTelemetry__pwm,  // fetch(index, &value) function pointer
    audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__assign_function__EspTelemetry__pwm,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "raw_encoder_counts",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    true,  // is array
    4,  // array size
    false,  // is upper bound
    offsetof(audix_interfaces__msg__EspTelemetry, raw_encoder_counts),  // bytes offset in struct
    NULL,  // default value
    audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__size_function__EspTelemetry__raw_encoder_counts,  // size() function pointer
    audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__get_const_function__EspTelemetry__raw_encoder_counts,  // get_const(index) function pointer
    audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__get_function__EspTelemetry__raw_encoder_counts,  // get(index) function pointer
    audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__fetch_function__EspTelemetry__raw_encoder_counts,  // fetch(index, &value) function pointer
    audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__assign_function__EspTelemetry__raw_encoder_counts,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "signed_encoder_counts",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    true,  // is array
    4,  // array size
    false,  // is upper bound
    offsetof(audix_interfaces__msg__EspTelemetry, signed_encoder_counts),  // bytes offset in struct
    NULL,  // default value
    audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__size_function__EspTelemetry__signed_encoder_counts,  // size() function pointer
    audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__get_const_function__EspTelemetry__signed_encoder_counts,  // get_const(index) function pointer
    audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__get_function__EspTelemetry__signed_encoder_counts,  // get(index) function pointer
    audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__fetch_function__EspTelemetry__signed_encoder_counts,  // fetch(index, &value) function pointer
    audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__assign_function__EspTelemetry__signed_encoder_counts,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "raw_json",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(audix_interfaces__msg__EspTelemetry, raw_json),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__EspTelemetry_message_members = {
  "audix_interfaces__msg",  // message namespace
  "EspTelemetry",  // message name
  26,  // number of fields
  sizeof(audix_interfaces__msg__EspTelemetry),
  false,  // has_any_key_member_
  audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__EspTelemetry_message_member_array,  // message members
  audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__EspTelemetry_init_function,  // function to initialize message memory (memory has to be allocated)
  audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__EspTelemetry_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__EspTelemetry_message_type_support_handle = {
  0,
  &audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__EspTelemetry_message_members,
  get_message_typesupport_handle_function,
  &audix_interfaces__msg__EspTelemetry__get_type_hash,
  &audix_interfaces__msg__EspTelemetry__get_type_description,
  &audix_interfaces__msg__EspTelemetry__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_audix_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, audix_interfaces, msg, EspTelemetry)() {
  audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__EspTelemetry_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, std_msgs, msg, Header)();
  if (!audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__EspTelemetry_message_type_support_handle.typesupport_identifier) {
    audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__EspTelemetry_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &audix_interfaces__msg__EspTelemetry__rosidl_typesupport_introspection_c__EspTelemetry_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
