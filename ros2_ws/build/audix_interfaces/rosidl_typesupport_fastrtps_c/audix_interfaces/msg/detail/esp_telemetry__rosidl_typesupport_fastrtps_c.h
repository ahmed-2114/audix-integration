// generated from rosidl_typesupport_fastrtps_c/resource/idl__rosidl_typesupport_fastrtps_c.h.em
// with input from audix_interfaces:msg/EspTelemetry.idl
// generated code does not contain a copyright notice
#ifndef AUDIX_INTERFACES__MSG__DETAIL__ESP_TELEMETRY__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
#define AUDIX_INTERFACES__MSG__DETAIL__ESP_TELEMETRY__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_


#include <stddef.h>
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_interface/macros.h"
#include "audix_interfaces/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "audix_interfaces/msg/detail/esp_telemetry__struct.h"
#include "fastcdr/Cdr.h"

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_audix_interfaces
bool cdr_serialize_audix_interfaces__msg__EspTelemetry(
  const audix_interfaces__msg__EspTelemetry * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_audix_interfaces
bool cdr_deserialize_audix_interfaces__msg__EspTelemetry(
  eprosima::fastcdr::Cdr &,
  audix_interfaces__msg__EspTelemetry * ros_message);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_audix_interfaces
size_t get_serialized_size_audix_interfaces__msg__EspTelemetry(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_audix_interfaces
size_t max_serialized_size_audix_interfaces__msg__EspTelemetry(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_audix_interfaces
bool cdr_serialize_key_audix_interfaces__msg__EspTelemetry(
  const audix_interfaces__msg__EspTelemetry * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_audix_interfaces
size_t get_serialized_size_key_audix_interfaces__msg__EspTelemetry(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_audix_interfaces
size_t max_serialized_size_key_audix_interfaces__msg__EspTelemetry(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_audix_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, audix_interfaces, msg, EspTelemetry)();

#ifdef __cplusplus
}
#endif

#endif  // AUDIX_INTERFACES__MSG__DETAIL__ESP_TELEMETRY__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
