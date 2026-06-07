// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from audix_interfaces:msg/EspTelemetry.idl
// generated code does not contain a copyright notice

#include "audix_interfaces/msg/detail/esp_telemetry__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_audix_interfaces
const rosidl_type_hash_t *
audix_interfaces__msg__EspTelemetry__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xdc, 0xbd, 0xba, 0x1c, 0x8d, 0xd7, 0x09, 0x23,
      0x15, 0x17, 0x6c, 0xbb, 0x60, 0xe2, 0x6a, 0xbc,
      0xe2, 0x7c, 0x18, 0x63, 0x8e, 0x46, 0xb7, 0x80,
      0x6d, 0xc0, 0x4a, 0x62, 0xd5, 0xe9, 0x18, 0xd8,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "builtin_interfaces/msg/detail/time__functions.h"
#include "std_msgs/msg/detail/header__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t builtin_interfaces__msg__Time__EXPECTED_HASH = {1, {
    0xb1, 0x06, 0x23, 0x5e, 0x25, 0xa4, 0xc5, 0xed,
    0x35, 0x09, 0x8a, 0xa0, 0xa6, 0x1a, 0x3e, 0xe9,
    0xc9, 0xb1, 0x8d, 0x19, 0x7f, 0x39, 0x8b, 0x0e,
    0x42, 0x06, 0xce, 0xa9, 0xac, 0xf9, 0xc1, 0x97,
  }};
static const rosidl_type_hash_t std_msgs__msg__Header__EXPECTED_HASH = {1, {
    0xf4, 0x9f, 0xb3, 0xae, 0x2c, 0xf0, 0x70, 0xf7,
    0x93, 0x64, 0x5f, 0xf7, 0x49, 0x68, 0x3a, 0xc6,
    0xb0, 0x62, 0x03, 0xe4, 0x1c, 0x89, 0x1e, 0x17,
    0x70, 0x1b, 0x1c, 0xb5, 0x97, 0xce, 0x6a, 0x01,
  }};
#endif

static char audix_interfaces__msg__EspTelemetry__TYPE_NAME[] = "audix_interfaces/msg/EspTelemetry";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";
static char std_msgs__msg__Header__TYPE_NAME[] = "std_msgs/msg/Header";

// Define type names, field names, and default values
static char audix_interfaces__msg__EspTelemetry__FIELD_NAME__header[] = "header";
static char audix_interfaces__msg__EspTelemetry__FIELD_NAME__mode[] = "mode";
static char audix_interfaces__msg__EspTelemetry__FIELD_NAME__seq[] = "seq";
static char audix_interfaces__msg__EspTelemetry__FIELD_NAME__imu_ok[] = "imu_ok";
static char audix_interfaces__msg__EspTelemetry__FIELD_NAME__yaw_deg[] = "yaw_deg";
static char audix_interfaces__msg__EspTelemetry__FIELD_NAME__raw_yaw_deg[] = "raw_yaw_deg";
static char audix_interfaces__msg__EspTelemetry__FIELD_NAME__gyro_dps[] = "gyro_dps";
static char audix_interfaces__msg__EspTelemetry__FIELD_NAME__gyro_filt_dps[] = "gyro_filt_dps";
static char audix_interfaces__msg__EspTelemetry__FIELD_NAME__forward_cm[] = "forward_cm";
static char audix_interfaces__msg__EspTelemetry__FIELD_NAME__strafe_cm[] = "strafe_cm";
static char audix_interfaces__msg__EspTelemetry__FIELD_NAME__progress_cm[] = "progress_cm";
static char audix_interfaces__msg__EspTelemetry__FIELD_NAME__remaining_cm[] = "remaining_cm";
static char audix_interfaces__msg__EspTelemetry__FIELD_NAME__local_forward_cm[] = "local_forward_cm";
static char audix_interfaces__msg__EspTelemetry__FIELD_NAME__local_strafe_cm[] = "local_strafe_cm";
static char audix_interfaces__msg__EspTelemetry__FIELD_NAME__move_phase[] = "move_phase";
static char audix_interfaces__msg__EspTelemetry__FIELD_NAME__move_angle_deg[] = "move_angle_deg";
static char audix_interfaces__msg__EspTelemetry__FIELD_NAME__move_distance_cm[] = "move_distance_cm";
static char audix_interfaces__msg__EspTelemetry__FIELD_NAME__heading_target_deg[] = "heading_target_deg";
static char audix_interfaces__msg__EspTelemetry__FIELD_NAME__heading_error_deg[] = "heading_error_deg";
static char audix_interfaces__msg__EspTelemetry__FIELD_NAME__move_done[] = "move_done";
static char audix_interfaces__msg__EspTelemetry__FIELD_NAME__rpm[] = "rpm";
static char audix_interfaces__msg__EspTelemetry__FIELD_NAME__target_rpm[] = "target_rpm";
static char audix_interfaces__msg__EspTelemetry__FIELD_NAME__pwm[] = "pwm";
static char audix_interfaces__msg__EspTelemetry__FIELD_NAME__raw_encoder_counts[] = "raw_encoder_counts";
static char audix_interfaces__msg__EspTelemetry__FIELD_NAME__signed_encoder_counts[] = "signed_encoder_counts";
static char audix_interfaces__msg__EspTelemetry__FIELD_NAME__raw_json[] = "raw_json";

static rosidl_runtime_c__type_description__Field audix_interfaces__msg__EspTelemetry__FIELDS[] = {
  {
    {audix_interfaces__msg__EspTelemetry__FIELD_NAME__header, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {std_msgs__msg__Header__TYPE_NAME, 19, 19},
    },
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__msg__EspTelemetry__FIELD_NAME__mode, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__msg__EspTelemetry__FIELD_NAME__seq, 3, 3},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__msg__EspTelemetry__FIELD_NAME__imu_ok, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__msg__EspTelemetry__FIELD_NAME__yaw_deg, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__msg__EspTelemetry__FIELD_NAME__raw_yaw_deg, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__msg__EspTelemetry__FIELD_NAME__gyro_dps, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__msg__EspTelemetry__FIELD_NAME__gyro_filt_dps, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__msg__EspTelemetry__FIELD_NAME__forward_cm, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__msg__EspTelemetry__FIELD_NAME__strafe_cm, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__msg__EspTelemetry__FIELD_NAME__progress_cm, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__msg__EspTelemetry__FIELD_NAME__remaining_cm, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__msg__EspTelemetry__FIELD_NAME__local_forward_cm, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__msg__EspTelemetry__FIELD_NAME__local_strafe_cm, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__msg__EspTelemetry__FIELD_NAME__move_phase, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__msg__EspTelemetry__FIELD_NAME__move_angle_deg, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__msg__EspTelemetry__FIELD_NAME__move_distance_cm, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__msg__EspTelemetry__FIELD_NAME__heading_target_deg, 18, 18},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__msg__EspTelemetry__FIELD_NAME__heading_error_deg, 17, 17},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__msg__EspTelemetry__FIELD_NAME__move_done, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__msg__EspTelemetry__FIELD_NAME__rpm, 3, 3},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT_ARRAY,
      4,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__msg__EspTelemetry__FIELD_NAME__target_rpm, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT_ARRAY,
      4,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__msg__EspTelemetry__FIELD_NAME__pwm, 3, 3},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT32_ARRAY,
      4,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__msg__EspTelemetry__FIELD_NAME__raw_encoder_counts, 18, 18},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT32_ARRAY,
      4,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__msg__EspTelemetry__FIELD_NAME__signed_encoder_counts, 21, 21},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT32_ARRAY,
      4,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__msg__EspTelemetry__FIELD_NAME__raw_json, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription audix_interfaces__msg__EspTelemetry__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {std_msgs__msg__Header__TYPE_NAME, 19, 19},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
audix_interfaces__msg__EspTelemetry__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {audix_interfaces__msg__EspTelemetry__TYPE_NAME, 33, 33},
      {audix_interfaces__msg__EspTelemetry__FIELDS, 26, 26},
    },
    {audix_interfaces__msg__EspTelemetry__REFERENCED_TYPE_DESCRIPTIONS, 2, 2},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&std_msgs__msg__Header__EXPECTED_HASH, std_msgs__msg__Header__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[1].fields = std_msgs__msg__Header__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "std_msgs/Header header\n"
  "string mode\n"
  "uint32 seq\n"
  "\n"
  "bool imu_ok\n"
  "float32 yaw_deg\n"
  "float32 raw_yaw_deg\n"
  "float32 gyro_dps\n"
  "float32 gyro_filt_dps\n"
  "\n"
  "float32 forward_cm\n"
  "float32 strafe_cm\n"
  "float32 progress_cm\n"
  "float32 remaining_cm\n"
  "float32 local_forward_cm\n"
  "float32 local_strafe_cm\n"
  "\n"
  "uint8 move_phase\n"
  "float32 move_angle_deg\n"
  "float32 move_distance_cm\n"
  "float32 heading_target_deg\n"
  "float32 heading_error_deg\n"
  "bool move_done\n"
  "\n"
  "float32[4] rpm\n"
  "float32[4] target_rpm\n"
  "int32[4] pwm\n"
  "int32[4] raw_encoder_counts\n"
  "int32[4] signed_encoder_counts\n"
  "\n"
  "string raw_json";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
audix_interfaces__msg__EspTelemetry__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {audix_interfaces__msg__EspTelemetry__TYPE_NAME, 33, 33},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 523, 523},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
audix_interfaces__msg__EspTelemetry__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[3];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 3, 3};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *audix_interfaces__msg__EspTelemetry__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *std_msgs__msg__Header__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
