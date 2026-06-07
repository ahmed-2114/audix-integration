// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from audix_interfaces:srv/LiftMoveSteps.idl
// generated code does not contain a copyright notice

#include "audix_interfaces/srv/detail/lift_move_steps__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_audix_interfaces
const rosidl_type_hash_t *
audix_interfaces__srv__LiftMoveSteps__get_type_hash(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x12, 0x6c, 0xa0, 0xcf, 0x14, 0x72, 0xb6, 0x9e,
      0x97, 0x03, 0xaf, 0xdb, 0x43, 0x70, 0xbf, 0x8f,
      0xbd, 0x2f, 0x4b, 0x01, 0x8b, 0xf1, 0x09, 0xfb,
      0x01, 0x96, 0xab, 0x5f, 0x3b, 0x19, 0xfd, 0xdd,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_audix_interfaces
const rosidl_type_hash_t *
audix_interfaces__srv__LiftMoveSteps_Request__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x2c, 0x4d, 0xb1, 0x6b, 0x07, 0x3b, 0xb5, 0x19,
      0xc9, 0xc6, 0x2d, 0xb2, 0xd6, 0x60, 0xe5, 0x28,
      0x97, 0x4d, 0x40, 0xf9, 0xa9, 0x86, 0xab, 0x28,
      0xcd, 0x69, 0x1e, 0xe4, 0x4a, 0xb0, 0xac, 0x42,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_audix_interfaces
const rosidl_type_hash_t *
audix_interfaces__srv__LiftMoveSteps_Response__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x5e, 0xc3, 0x30, 0x17, 0xef, 0x26, 0x42, 0xca,
      0x9d, 0xc7, 0x2a, 0xb7, 0x89, 0x78, 0xae, 0x29,
      0x30, 0xb2, 0xc0, 0xa9, 0xcd, 0x36, 0x28, 0x05,
      0x8f, 0xc8, 0xa0, 0xc2, 0x65, 0x13, 0xa3, 0xff,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_audix_interfaces
const rosidl_type_hash_t *
audix_interfaces__srv__LiftMoveSteps_Event__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x68, 0xce, 0xa0, 0x90, 0x12, 0xda, 0x2a, 0xce,
      0xdf, 0x1b, 0x56, 0x63, 0x77, 0xd5, 0xf9, 0x24,
      0x12, 0xb1, 0x71, 0xae, 0x91, 0xc6, 0x5f, 0xdf,
      0x4d, 0x0a, 0xa9, 0x3a, 0xb8, 0x3c, 0xc0, 0xc7,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "service_msgs/msg/detail/service_event_info__functions.h"
#include "builtin_interfaces/msg/detail/time__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t builtin_interfaces__msg__Time__EXPECTED_HASH = {1, {
    0xb1, 0x06, 0x23, 0x5e, 0x25, 0xa4, 0xc5, 0xed,
    0x35, 0x09, 0x8a, 0xa0, 0xa6, 0x1a, 0x3e, 0xe9,
    0xc9, 0xb1, 0x8d, 0x19, 0x7f, 0x39, 0x8b, 0x0e,
    0x42, 0x06, 0xce, 0xa9, 0xac, 0xf9, 0xc1, 0x97,
  }};
static const rosidl_type_hash_t service_msgs__msg__ServiceEventInfo__EXPECTED_HASH = {1, {
    0x41, 0xbc, 0xbb, 0xe0, 0x7a, 0x75, 0xc9, 0xb5,
    0x2b, 0xc9, 0x6b, 0xfd, 0x5c, 0x24, 0xd7, 0xf0,
    0xfc, 0x0a, 0x08, 0xc0, 0xcb, 0x79, 0x21, 0xb3,
    0x37, 0x3c, 0x57, 0x32, 0x34, 0x5a, 0x6f, 0x45,
  }};
#endif

static char audix_interfaces__srv__LiftMoveSteps__TYPE_NAME[] = "audix_interfaces/srv/LiftMoveSteps";
static char audix_interfaces__srv__LiftMoveSteps_Event__TYPE_NAME[] = "audix_interfaces/srv/LiftMoveSteps_Event";
static char audix_interfaces__srv__LiftMoveSteps_Request__TYPE_NAME[] = "audix_interfaces/srv/LiftMoveSteps_Request";
static char audix_interfaces__srv__LiftMoveSteps_Response__TYPE_NAME[] = "audix_interfaces/srv/LiftMoveSteps_Response";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";
static char service_msgs__msg__ServiceEventInfo__TYPE_NAME[] = "service_msgs/msg/ServiceEventInfo";

// Define type names, field names, and default values
static char audix_interfaces__srv__LiftMoveSteps__FIELD_NAME__request_message[] = "request_message";
static char audix_interfaces__srv__LiftMoveSteps__FIELD_NAME__response_message[] = "response_message";
static char audix_interfaces__srv__LiftMoveSteps__FIELD_NAME__event_message[] = "event_message";

static rosidl_runtime_c__type_description__Field audix_interfaces__srv__LiftMoveSteps__FIELDS[] = {
  {
    {audix_interfaces__srv__LiftMoveSteps__FIELD_NAME__request_message, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {audix_interfaces__srv__LiftMoveSteps_Request__TYPE_NAME, 42, 42},
    },
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__srv__LiftMoveSteps__FIELD_NAME__response_message, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {audix_interfaces__srv__LiftMoveSteps_Response__TYPE_NAME, 43, 43},
    },
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__srv__LiftMoveSteps__FIELD_NAME__event_message, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {audix_interfaces__srv__LiftMoveSteps_Event__TYPE_NAME, 40, 40},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription audix_interfaces__srv__LiftMoveSteps__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {audix_interfaces__srv__LiftMoveSteps_Event__TYPE_NAME, 40, 40},
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__srv__LiftMoveSteps_Request__TYPE_NAME, 42, 42},
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__srv__LiftMoveSteps_Response__TYPE_NAME, 43, 43},
    {NULL, 0, 0},
  },
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
audix_interfaces__srv__LiftMoveSteps__get_type_description(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {audix_interfaces__srv__LiftMoveSteps__TYPE_NAME, 34, 34},
      {audix_interfaces__srv__LiftMoveSteps__FIELDS, 3, 3},
    },
    {audix_interfaces__srv__LiftMoveSteps__REFERENCED_TYPE_DESCRIPTIONS, 5, 5},
  };
  if (!constructed) {
    description.referenced_type_descriptions.data[0].fields = audix_interfaces__srv__LiftMoveSteps_Event__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[1].fields = audix_interfaces__srv__LiftMoveSteps_Request__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[2].fields = audix_interfaces__srv__LiftMoveSteps_Response__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[3].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&service_msgs__msg__ServiceEventInfo__EXPECTED_HASH, service_msgs__msg__ServiceEventInfo__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[4].fields = service_msgs__msg__ServiceEventInfo__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char audix_interfaces__srv__LiftMoveSteps_Request__FIELD_NAME__steps[] = "steps";
static char audix_interfaces__srv__LiftMoveSteps_Request__FIELD_NAME__direction[] = "direction";
static char audix_interfaces__srv__LiftMoveSteps_Request__FIELD_NAME__speed_sps[] = "speed_sps";

static rosidl_runtime_c__type_description__Field audix_interfaces__srv__LiftMoveSteps_Request__FIELDS[] = {
  {
    {audix_interfaces__srv__LiftMoveSteps_Request__FIELD_NAME__steps, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__srv__LiftMoveSteps_Request__FIELD_NAME__direction, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__srv__LiftMoveSteps_Request__FIELD_NAME__speed_sps, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
audix_interfaces__srv__LiftMoveSteps_Request__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {audix_interfaces__srv__LiftMoveSteps_Request__TYPE_NAME, 42, 42},
      {audix_interfaces__srv__LiftMoveSteps_Request__FIELDS, 3, 3},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char audix_interfaces__srv__LiftMoveSteps_Response__FIELD_NAME__ok[] = "ok";
static char audix_interfaces__srv__LiftMoveSteps_Response__FIELD_NAME__message[] = "message";
static char audix_interfaces__srv__LiftMoveSteps_Response__FIELD_NAME__start_position_steps[] = "start_position_steps";
static char audix_interfaces__srv__LiftMoveSteps_Response__FIELD_NAME__end_position_steps[] = "end_position_steps";
static char audix_interfaces__srv__LiftMoveSteps_Response__FIELD_NAME__delta_steps[] = "delta_steps";

static rosidl_runtime_c__type_description__Field audix_interfaces__srv__LiftMoveSteps_Response__FIELDS[] = {
  {
    {audix_interfaces__srv__LiftMoveSteps_Response__FIELD_NAME__ok, 2, 2},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__srv__LiftMoveSteps_Response__FIELD_NAME__message, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__srv__LiftMoveSteps_Response__FIELD_NAME__start_position_steps, 20, 20},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__srv__LiftMoveSteps_Response__FIELD_NAME__end_position_steps, 18, 18},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__srv__LiftMoveSteps_Response__FIELD_NAME__delta_steps, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
audix_interfaces__srv__LiftMoveSteps_Response__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {audix_interfaces__srv__LiftMoveSteps_Response__TYPE_NAME, 43, 43},
      {audix_interfaces__srv__LiftMoveSteps_Response__FIELDS, 5, 5},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char audix_interfaces__srv__LiftMoveSteps_Event__FIELD_NAME__info[] = "info";
static char audix_interfaces__srv__LiftMoveSteps_Event__FIELD_NAME__request[] = "request";
static char audix_interfaces__srv__LiftMoveSteps_Event__FIELD_NAME__response[] = "response";

static rosidl_runtime_c__type_description__Field audix_interfaces__srv__LiftMoveSteps_Event__FIELDS[] = {
  {
    {audix_interfaces__srv__LiftMoveSteps_Event__FIELD_NAME__info, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    },
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__srv__LiftMoveSteps_Event__FIELD_NAME__request, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_BOUNDED_SEQUENCE,
      1,
      0,
      {audix_interfaces__srv__LiftMoveSteps_Request__TYPE_NAME, 42, 42},
    },
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__srv__LiftMoveSteps_Event__FIELD_NAME__response, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_BOUNDED_SEQUENCE,
      1,
      0,
      {audix_interfaces__srv__LiftMoveSteps_Response__TYPE_NAME, 43, 43},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription audix_interfaces__srv__LiftMoveSteps_Event__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {audix_interfaces__srv__LiftMoveSteps_Request__TYPE_NAME, 42, 42},
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__srv__LiftMoveSteps_Response__TYPE_NAME, 43, 43},
    {NULL, 0, 0},
  },
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
audix_interfaces__srv__LiftMoveSteps_Event__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {audix_interfaces__srv__LiftMoveSteps_Event__TYPE_NAME, 40, 40},
      {audix_interfaces__srv__LiftMoveSteps_Event__FIELDS, 3, 3},
    },
    {audix_interfaces__srv__LiftMoveSteps_Event__REFERENCED_TYPE_DESCRIPTIONS, 4, 4},
  };
  if (!constructed) {
    description.referenced_type_descriptions.data[0].fields = audix_interfaces__srv__LiftMoveSteps_Request__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[1].fields = audix_interfaces__srv__LiftMoveSteps_Response__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[2].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&service_msgs__msg__ServiceEventInfo__EXPECTED_HASH, service_msgs__msg__ServiceEventInfo__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[3].fields = service_msgs__msg__ServiceEventInfo__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "int32 steps\n"
  "int8 direction\n"
  "float32 speed_sps\n"
  "---\n"
  "bool ok\n"
  "string message\n"
  "int32 start_position_steps\n"
  "int32 end_position_steps\n"
  "int32 delta_steps";

static char srv_encoding[] = "srv";
static char implicit_encoding[] = "implicit";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
audix_interfaces__srv__LiftMoveSteps__get_individual_type_description_source(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {audix_interfaces__srv__LiftMoveSteps__TYPE_NAME, 34, 34},
    {srv_encoding, 3, 3},
    {toplevel_type_raw_source, 142, 142},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
audix_interfaces__srv__LiftMoveSteps_Request__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {audix_interfaces__srv__LiftMoveSteps_Request__TYPE_NAME, 42, 42},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
audix_interfaces__srv__LiftMoveSteps_Response__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {audix_interfaces__srv__LiftMoveSteps_Response__TYPE_NAME, 43, 43},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
audix_interfaces__srv__LiftMoveSteps_Event__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {audix_interfaces__srv__LiftMoveSteps_Event__TYPE_NAME, 40, 40},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
audix_interfaces__srv__LiftMoveSteps__get_type_description_sources(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[6];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 6, 6};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *audix_interfaces__srv__LiftMoveSteps__get_individual_type_description_source(NULL),
    sources[1] = *audix_interfaces__srv__LiftMoveSteps_Event__get_individual_type_description_source(NULL);
    sources[2] = *audix_interfaces__srv__LiftMoveSteps_Request__get_individual_type_description_source(NULL);
    sources[3] = *audix_interfaces__srv__LiftMoveSteps_Response__get_individual_type_description_source(NULL);
    sources[4] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[5] = *service_msgs__msg__ServiceEventInfo__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
audix_interfaces__srv__LiftMoveSteps_Request__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *audix_interfaces__srv__LiftMoveSteps_Request__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
audix_interfaces__srv__LiftMoveSteps_Response__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *audix_interfaces__srv__LiftMoveSteps_Response__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
audix_interfaces__srv__LiftMoveSteps_Event__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[5];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 5, 5};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *audix_interfaces__srv__LiftMoveSteps_Event__get_individual_type_description_source(NULL),
    sources[1] = *audix_interfaces__srv__LiftMoveSteps_Request__get_individual_type_description_source(NULL);
    sources[2] = *audix_interfaces__srv__LiftMoveSteps_Response__get_individual_type_description_source(NULL);
    sources[3] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[4] = *service_msgs__msg__ServiceEventInfo__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
