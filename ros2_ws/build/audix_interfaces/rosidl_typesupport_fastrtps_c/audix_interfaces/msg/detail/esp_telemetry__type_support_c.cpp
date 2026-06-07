// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from audix_interfaces:msg/EspTelemetry.idl
// generated code does not contain a copyright notice
#include "audix_interfaces/msg/detail/esp_telemetry__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <cstddef>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/serialization_helpers.hpp"
#include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "audix_interfaces/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "audix_interfaces/msg/detail/esp_telemetry__struct.h"
#include "audix_interfaces/msg/detail/esp_telemetry__functions.h"
#include "fastcdr/Cdr.h"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

// includes and forward declarations of message dependencies and their conversion functions

#if defined(__cplusplus)
extern "C"
{
#endif

#include "rosidl_runtime_c/string.h"  // mode, raw_json
#include "rosidl_runtime_c/string_functions.h"  // mode, raw_json
#include "std_msgs/msg/detail/header__functions.h"  // header

// forward declare type support functions

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_audix_interfaces
bool cdr_serialize_std_msgs__msg__Header(
  const std_msgs__msg__Header * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_audix_interfaces
bool cdr_deserialize_std_msgs__msg__Header(
  eprosima::fastcdr::Cdr & cdr,
  std_msgs__msg__Header * ros_message);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_audix_interfaces
size_t get_serialized_size_std_msgs__msg__Header(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_audix_interfaces
size_t max_serialized_size_std_msgs__msg__Header(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_audix_interfaces
bool cdr_serialize_key_std_msgs__msg__Header(
  const std_msgs__msg__Header * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_audix_interfaces
size_t get_serialized_size_key_std_msgs__msg__Header(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_audix_interfaces
size_t max_serialized_size_key_std_msgs__msg__Header(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_audix_interfaces
const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, std_msgs, msg, Header)();


using _EspTelemetry__ros_msg_type = audix_interfaces__msg__EspTelemetry;


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_audix_interfaces
bool cdr_serialize_audix_interfaces__msg__EspTelemetry(
  const audix_interfaces__msg__EspTelemetry * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: header
  {
    cdr_serialize_std_msgs__msg__Header(
      &ros_message->header, cdr);
  }

  // Field name: mode
  {
    const rosidl_runtime_c__String * str = &ros_message->mode;
    if (str->capacity == 0 || str->capacity <= str->size) {
      fprintf(stderr, "string capacity not greater than size\n");
      return false;
    }
    if (str->data[str->size] != '\0') {
      fprintf(stderr, "string not null-terminated\n");
      return false;
    }
    cdr << str->data;
  }

  // Field name: seq
  {
    cdr << ros_message->seq;
  }

  // Field name: imu_ok
  {
    cdr << (ros_message->imu_ok ? true : false);
  }

  // Field name: yaw_deg
  {
    cdr << ros_message->yaw_deg;
  }

  // Field name: raw_yaw_deg
  {
    cdr << ros_message->raw_yaw_deg;
  }

  // Field name: gyro_dps
  {
    cdr << ros_message->gyro_dps;
  }

  // Field name: gyro_filt_dps
  {
    cdr << ros_message->gyro_filt_dps;
  }

  // Field name: forward_cm
  {
    cdr << ros_message->forward_cm;
  }

  // Field name: strafe_cm
  {
    cdr << ros_message->strafe_cm;
  }

  // Field name: progress_cm
  {
    cdr << ros_message->progress_cm;
  }

  // Field name: remaining_cm
  {
    cdr << ros_message->remaining_cm;
  }

  // Field name: local_forward_cm
  {
    cdr << ros_message->local_forward_cm;
  }

  // Field name: local_strafe_cm
  {
    cdr << ros_message->local_strafe_cm;
  }

  // Field name: move_phase
  {
    cdr << ros_message->move_phase;
  }

  // Field name: move_angle_deg
  {
    cdr << ros_message->move_angle_deg;
  }

  // Field name: move_distance_cm
  {
    cdr << ros_message->move_distance_cm;
  }

  // Field name: heading_target_deg
  {
    cdr << ros_message->heading_target_deg;
  }

  // Field name: heading_error_deg
  {
    cdr << ros_message->heading_error_deg;
  }

  // Field name: move_done
  {
    cdr << (ros_message->move_done ? true : false);
  }

  // Field name: rpm
  {
    size_t size = 4;
    auto array_ptr = ros_message->rpm;
    cdr.serialize_array(array_ptr, size);
  }

  // Field name: target_rpm
  {
    size_t size = 4;
    auto array_ptr = ros_message->target_rpm;
    cdr.serialize_array(array_ptr, size);
  }

  // Field name: pwm
  {
    size_t size = 4;
    auto array_ptr = ros_message->pwm;
    cdr.serialize_array(array_ptr, size);
  }

  // Field name: raw_encoder_counts
  {
    size_t size = 4;
    auto array_ptr = ros_message->raw_encoder_counts;
    cdr.serialize_array(array_ptr, size);
  }

  // Field name: signed_encoder_counts
  {
    size_t size = 4;
    auto array_ptr = ros_message->signed_encoder_counts;
    cdr.serialize_array(array_ptr, size);
  }

  // Field name: raw_json
  {
    const rosidl_runtime_c__String * str = &ros_message->raw_json;
    if (str->capacity == 0 || str->capacity <= str->size) {
      fprintf(stderr, "string capacity not greater than size\n");
      return false;
    }
    if (str->data[str->size] != '\0') {
      fprintf(stderr, "string not null-terminated\n");
      return false;
    }
    cdr << str->data;
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_audix_interfaces
bool cdr_deserialize_audix_interfaces__msg__EspTelemetry(
  eprosima::fastcdr::Cdr & cdr,
  audix_interfaces__msg__EspTelemetry * ros_message)
{
  // Field name: header
  {
    cdr_deserialize_std_msgs__msg__Header(cdr, &ros_message->header);
  }

  // Field name: mode
  {
    std::string tmp;
    cdr >> tmp;
    if (!ros_message->mode.data) {
      rosidl_runtime_c__String__init(&ros_message->mode);
    }
    bool succeeded = rosidl_runtime_c__String__assign(
      &ros_message->mode,
      tmp.c_str());
    if (!succeeded) {
      fprintf(stderr, "failed to assign string into field 'mode'\n");
      return false;
    }
  }

  // Field name: seq
  {
    cdr >> ros_message->seq;
  }

  // Field name: imu_ok
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->imu_ok = tmp ? true : false;
  }

  // Field name: yaw_deg
  {
    cdr >> ros_message->yaw_deg;
  }

  // Field name: raw_yaw_deg
  {
    cdr >> ros_message->raw_yaw_deg;
  }

  // Field name: gyro_dps
  {
    cdr >> ros_message->gyro_dps;
  }

  // Field name: gyro_filt_dps
  {
    cdr >> ros_message->gyro_filt_dps;
  }

  // Field name: forward_cm
  {
    cdr >> ros_message->forward_cm;
  }

  // Field name: strafe_cm
  {
    cdr >> ros_message->strafe_cm;
  }

  // Field name: progress_cm
  {
    cdr >> ros_message->progress_cm;
  }

  // Field name: remaining_cm
  {
    cdr >> ros_message->remaining_cm;
  }

  // Field name: local_forward_cm
  {
    cdr >> ros_message->local_forward_cm;
  }

  // Field name: local_strafe_cm
  {
    cdr >> ros_message->local_strafe_cm;
  }

  // Field name: move_phase
  {
    cdr >> ros_message->move_phase;
  }

  // Field name: move_angle_deg
  {
    cdr >> ros_message->move_angle_deg;
  }

  // Field name: move_distance_cm
  {
    cdr >> ros_message->move_distance_cm;
  }

  // Field name: heading_target_deg
  {
    cdr >> ros_message->heading_target_deg;
  }

  // Field name: heading_error_deg
  {
    cdr >> ros_message->heading_error_deg;
  }

  // Field name: move_done
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->move_done = tmp ? true : false;
  }

  // Field name: rpm
  {
    size_t size = 4;
    auto array_ptr = ros_message->rpm;
    cdr.deserialize_array(array_ptr, size);
  }

  // Field name: target_rpm
  {
    size_t size = 4;
    auto array_ptr = ros_message->target_rpm;
    cdr.deserialize_array(array_ptr, size);
  }

  // Field name: pwm
  {
    size_t size = 4;
    auto array_ptr = ros_message->pwm;
    cdr.deserialize_array(array_ptr, size);
  }

  // Field name: raw_encoder_counts
  {
    size_t size = 4;
    auto array_ptr = ros_message->raw_encoder_counts;
    cdr.deserialize_array(array_ptr, size);
  }

  // Field name: signed_encoder_counts
  {
    size_t size = 4;
    auto array_ptr = ros_message->signed_encoder_counts;
    cdr.deserialize_array(array_ptr, size);
  }

  // Field name: raw_json
  {
    std::string tmp;
    cdr >> tmp;
    if (!ros_message->raw_json.data) {
      rosidl_runtime_c__String__init(&ros_message->raw_json);
    }
    bool succeeded = rosidl_runtime_c__String__assign(
      &ros_message->raw_json,
      tmp.c_str());
    if (!succeeded) {
      fprintf(stderr, "failed to assign string into field 'raw_json'\n");
      return false;
    }
  }

  return true;
}  // NOLINT(readability/fn_size)


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_audix_interfaces
size_t get_serialized_size_audix_interfaces__msg__EspTelemetry(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _EspTelemetry__ros_msg_type * ros_message = static_cast<const _EspTelemetry__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: header
  current_alignment += get_serialized_size_std_msgs__msg__Header(
    &(ros_message->header), current_alignment);

  // Field name: mode
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message->mode.size + 1);

  // Field name: seq
  {
    size_t item_size = sizeof(ros_message->seq);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: imu_ok
  {
    size_t item_size = sizeof(ros_message->imu_ok);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: yaw_deg
  {
    size_t item_size = sizeof(ros_message->yaw_deg);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: raw_yaw_deg
  {
    size_t item_size = sizeof(ros_message->raw_yaw_deg);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: gyro_dps
  {
    size_t item_size = sizeof(ros_message->gyro_dps);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: gyro_filt_dps
  {
    size_t item_size = sizeof(ros_message->gyro_filt_dps);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: forward_cm
  {
    size_t item_size = sizeof(ros_message->forward_cm);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: strafe_cm
  {
    size_t item_size = sizeof(ros_message->strafe_cm);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: progress_cm
  {
    size_t item_size = sizeof(ros_message->progress_cm);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: remaining_cm
  {
    size_t item_size = sizeof(ros_message->remaining_cm);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: local_forward_cm
  {
    size_t item_size = sizeof(ros_message->local_forward_cm);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: local_strafe_cm
  {
    size_t item_size = sizeof(ros_message->local_strafe_cm);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: move_phase
  {
    size_t item_size = sizeof(ros_message->move_phase);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: move_angle_deg
  {
    size_t item_size = sizeof(ros_message->move_angle_deg);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: move_distance_cm
  {
    size_t item_size = sizeof(ros_message->move_distance_cm);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: heading_target_deg
  {
    size_t item_size = sizeof(ros_message->heading_target_deg);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: heading_error_deg
  {
    size_t item_size = sizeof(ros_message->heading_error_deg);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: move_done
  {
    size_t item_size = sizeof(ros_message->move_done);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: rpm
  {
    size_t array_size = 4;
    auto array_ptr = ros_message->rpm;
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: target_rpm
  {
    size_t array_size = 4;
    auto array_ptr = ros_message->target_rpm;
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: pwm
  {
    size_t array_size = 4;
    auto array_ptr = ros_message->pwm;
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: raw_encoder_counts
  {
    size_t array_size = 4;
    auto array_ptr = ros_message->raw_encoder_counts;
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: signed_encoder_counts
  {
    size_t array_size = 4;
    auto array_ptr = ros_message->signed_encoder_counts;
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: raw_json
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message->raw_json.size + 1);

  return current_alignment - initial_alignment;
}


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_audix_interfaces
size_t max_serialized_size_audix_interfaces__msg__EspTelemetry(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;

  // Field name: header
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_std_msgs__msg__Header(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: mode
  {
    size_t array_size = 1;
    full_bounded = false;
    is_plain = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }

  // Field name: seq
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: imu_ok
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: yaw_deg
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: raw_yaw_deg
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: gyro_dps
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: gyro_filt_dps
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: forward_cm
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: strafe_cm
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: progress_cm
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: remaining_cm
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: local_forward_cm
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: local_strafe_cm
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: move_phase
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: move_angle_deg
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: move_distance_cm
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: heading_target_deg
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: heading_error_deg
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: move_done
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: rpm
  {
    size_t array_size = 4;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: target_rpm
  {
    size_t array_size = 4;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: pwm
  {
    size_t array_size = 4;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: raw_encoder_counts
  {
    size_t array_size = 4;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: signed_encoder_counts
  {
    size_t array_size = 4;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: raw_json
  {
    size_t array_size = 1;
    full_bounded = false;
    is_plain = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }


  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = audix_interfaces__msg__EspTelemetry;
    is_plain =
      (
      offsetof(DataType, raw_json) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_audix_interfaces
bool cdr_serialize_key_audix_interfaces__msg__EspTelemetry(
  const audix_interfaces__msg__EspTelemetry * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: header
  {
    cdr_serialize_key_std_msgs__msg__Header(
      &ros_message->header, cdr);
  }

  // Field name: mode
  {
    const rosidl_runtime_c__String * str = &ros_message->mode;
    if (str->capacity == 0 || str->capacity <= str->size) {
      fprintf(stderr, "string capacity not greater than size\n");
      return false;
    }
    if (str->data[str->size] != '\0') {
      fprintf(stderr, "string not null-terminated\n");
      return false;
    }
    cdr << str->data;
  }

  // Field name: seq
  {
    cdr << ros_message->seq;
  }

  // Field name: imu_ok
  {
    cdr << (ros_message->imu_ok ? true : false);
  }

  // Field name: yaw_deg
  {
    cdr << ros_message->yaw_deg;
  }

  // Field name: raw_yaw_deg
  {
    cdr << ros_message->raw_yaw_deg;
  }

  // Field name: gyro_dps
  {
    cdr << ros_message->gyro_dps;
  }

  // Field name: gyro_filt_dps
  {
    cdr << ros_message->gyro_filt_dps;
  }

  // Field name: forward_cm
  {
    cdr << ros_message->forward_cm;
  }

  // Field name: strafe_cm
  {
    cdr << ros_message->strafe_cm;
  }

  // Field name: progress_cm
  {
    cdr << ros_message->progress_cm;
  }

  // Field name: remaining_cm
  {
    cdr << ros_message->remaining_cm;
  }

  // Field name: local_forward_cm
  {
    cdr << ros_message->local_forward_cm;
  }

  // Field name: local_strafe_cm
  {
    cdr << ros_message->local_strafe_cm;
  }

  // Field name: move_phase
  {
    cdr << ros_message->move_phase;
  }

  // Field name: move_angle_deg
  {
    cdr << ros_message->move_angle_deg;
  }

  // Field name: move_distance_cm
  {
    cdr << ros_message->move_distance_cm;
  }

  // Field name: heading_target_deg
  {
    cdr << ros_message->heading_target_deg;
  }

  // Field name: heading_error_deg
  {
    cdr << ros_message->heading_error_deg;
  }

  // Field name: move_done
  {
    cdr << (ros_message->move_done ? true : false);
  }

  // Field name: rpm
  {
    size_t size = 4;
    auto array_ptr = ros_message->rpm;
    cdr.serialize_array(array_ptr, size);
  }

  // Field name: target_rpm
  {
    size_t size = 4;
    auto array_ptr = ros_message->target_rpm;
    cdr.serialize_array(array_ptr, size);
  }

  // Field name: pwm
  {
    size_t size = 4;
    auto array_ptr = ros_message->pwm;
    cdr.serialize_array(array_ptr, size);
  }

  // Field name: raw_encoder_counts
  {
    size_t size = 4;
    auto array_ptr = ros_message->raw_encoder_counts;
    cdr.serialize_array(array_ptr, size);
  }

  // Field name: signed_encoder_counts
  {
    size_t size = 4;
    auto array_ptr = ros_message->signed_encoder_counts;
    cdr.serialize_array(array_ptr, size);
  }

  // Field name: raw_json
  {
    const rosidl_runtime_c__String * str = &ros_message->raw_json;
    if (str->capacity == 0 || str->capacity <= str->size) {
      fprintf(stderr, "string capacity not greater than size\n");
      return false;
    }
    if (str->data[str->size] != '\0') {
      fprintf(stderr, "string not null-terminated\n");
      return false;
    }
    cdr << str->data;
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_audix_interfaces
size_t get_serialized_size_key_audix_interfaces__msg__EspTelemetry(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _EspTelemetry__ros_msg_type * ros_message = static_cast<const _EspTelemetry__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;

  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: header
  current_alignment += get_serialized_size_key_std_msgs__msg__Header(
    &(ros_message->header), current_alignment);

  // Field name: mode
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message->mode.size + 1);

  // Field name: seq
  {
    size_t item_size = sizeof(ros_message->seq);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: imu_ok
  {
    size_t item_size = sizeof(ros_message->imu_ok);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: yaw_deg
  {
    size_t item_size = sizeof(ros_message->yaw_deg);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: raw_yaw_deg
  {
    size_t item_size = sizeof(ros_message->raw_yaw_deg);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: gyro_dps
  {
    size_t item_size = sizeof(ros_message->gyro_dps);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: gyro_filt_dps
  {
    size_t item_size = sizeof(ros_message->gyro_filt_dps);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: forward_cm
  {
    size_t item_size = sizeof(ros_message->forward_cm);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: strafe_cm
  {
    size_t item_size = sizeof(ros_message->strafe_cm);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: progress_cm
  {
    size_t item_size = sizeof(ros_message->progress_cm);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: remaining_cm
  {
    size_t item_size = sizeof(ros_message->remaining_cm);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: local_forward_cm
  {
    size_t item_size = sizeof(ros_message->local_forward_cm);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: local_strafe_cm
  {
    size_t item_size = sizeof(ros_message->local_strafe_cm);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: move_phase
  {
    size_t item_size = sizeof(ros_message->move_phase);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: move_angle_deg
  {
    size_t item_size = sizeof(ros_message->move_angle_deg);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: move_distance_cm
  {
    size_t item_size = sizeof(ros_message->move_distance_cm);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: heading_target_deg
  {
    size_t item_size = sizeof(ros_message->heading_target_deg);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: heading_error_deg
  {
    size_t item_size = sizeof(ros_message->heading_error_deg);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: move_done
  {
    size_t item_size = sizeof(ros_message->move_done);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: rpm
  {
    size_t array_size = 4;
    auto array_ptr = ros_message->rpm;
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: target_rpm
  {
    size_t array_size = 4;
    auto array_ptr = ros_message->target_rpm;
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: pwm
  {
    size_t array_size = 4;
    auto array_ptr = ros_message->pwm;
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: raw_encoder_counts
  {
    size_t array_size = 4;
    auto array_ptr = ros_message->raw_encoder_counts;
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: signed_encoder_counts
  {
    size_t array_size = 4;
    auto array_ptr = ros_message->signed_encoder_counts;
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: raw_json
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message->raw_json.size + 1);

  return current_alignment - initial_alignment;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_audix_interfaces
size_t max_serialized_size_key_audix_interfaces__msg__EspTelemetry(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;
  // Field name: header
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_key_std_msgs__msg__Header(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: mode
  {
    size_t array_size = 1;
    full_bounded = false;
    is_plain = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }

  // Field name: seq
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: imu_ok
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: yaw_deg
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: raw_yaw_deg
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: gyro_dps
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: gyro_filt_dps
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: forward_cm
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: strafe_cm
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: progress_cm
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: remaining_cm
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: local_forward_cm
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: local_strafe_cm
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: move_phase
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: move_angle_deg
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: move_distance_cm
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: heading_target_deg
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: heading_error_deg
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: move_done
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: rpm
  {
    size_t array_size = 4;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: target_rpm
  {
    size_t array_size = 4;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: pwm
  {
    size_t array_size = 4;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: raw_encoder_counts
  {
    size_t array_size = 4;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: signed_encoder_counts
  {
    size_t array_size = 4;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: raw_json
  {
    size_t array_size = 1;
    full_bounded = false;
    is_plain = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = audix_interfaces__msg__EspTelemetry;
    is_plain =
      (
      offsetof(DataType, raw_json) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}


static bool _EspTelemetry__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const audix_interfaces__msg__EspTelemetry * ros_message = static_cast<const audix_interfaces__msg__EspTelemetry *>(untyped_ros_message);
  (void)ros_message;
  return cdr_serialize_audix_interfaces__msg__EspTelemetry(ros_message, cdr);
}

static bool _EspTelemetry__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  audix_interfaces__msg__EspTelemetry * ros_message = static_cast<audix_interfaces__msg__EspTelemetry *>(untyped_ros_message);
  (void)ros_message;
  return cdr_deserialize_audix_interfaces__msg__EspTelemetry(cdr, ros_message);
}

static uint32_t _EspTelemetry__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_audix_interfaces__msg__EspTelemetry(
      untyped_ros_message, 0));
}

static size_t _EspTelemetry__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_audix_interfaces__msg__EspTelemetry(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_EspTelemetry = {
  "audix_interfaces::msg",
  "EspTelemetry",
  _EspTelemetry__cdr_serialize,
  _EspTelemetry__cdr_deserialize,
  _EspTelemetry__get_serialized_size,
  _EspTelemetry__max_serialized_size,
  nullptr
};

static rosidl_message_type_support_t _EspTelemetry__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_EspTelemetry,
  get_message_typesupport_handle_function,
  &audix_interfaces__msg__EspTelemetry__get_type_hash,
  &audix_interfaces__msg__EspTelemetry__get_type_description,
  &audix_interfaces__msg__EspTelemetry__get_type_description_sources,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, audix_interfaces, msg, EspTelemetry)() {
  return &_EspTelemetry__type_support;
}

#if defined(__cplusplus)
}
#endif
