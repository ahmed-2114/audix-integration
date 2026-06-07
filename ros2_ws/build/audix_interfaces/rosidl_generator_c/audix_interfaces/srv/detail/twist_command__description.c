// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from audix_interfaces:srv/TwistCommand.idl
// generated code does not contain a copyright notice

#include "audix_interfaces/srv/detail/twist_command__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_audix_interfaces
const rosidl_type_hash_t *
audix_interfaces__srv__TwistCommand__get_type_hash(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x68, 0x52, 0xa4, 0xac, 0x49, 0x28, 0xdd, 0x87,
      0x56, 0xda, 0xc7, 0xd7, 0x9f, 0xcc, 0x6c, 0xc4,
      0xdf, 0x14, 0xc8, 0x6d, 0x89, 0x8b, 0x2d, 0xb4,
      0xc3, 0x74, 0xa1, 0xea, 0xb4, 0xba, 0x39, 0x9d,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_audix_interfaces
const rosidl_type_hash_t *
audix_interfaces__srv__TwistCommand_Request__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x9e, 0x8e, 0x16, 0x2f, 0xce, 0xae, 0x6c, 0x9c,
      0xf3, 0xd6, 0xce, 0x6c, 0x9f, 0x1c, 0x03, 0xd2,
      0x02, 0x92, 0xc5, 0x55, 0x2e, 0xd0, 0xe1, 0x41,
      0xb9, 0xb1, 0xd2, 0xd2, 0x02, 0x26, 0x50, 0x7f,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_audix_interfaces
const rosidl_type_hash_t *
audix_interfaces__srv__TwistCommand_Response__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x06, 0x1f, 0xe1, 0x47, 0xfa, 0xca, 0xd5, 0xa9,
      0xa4, 0x3a, 0xee, 0xa4, 0xa5, 0xc7, 0xdd, 0xd6,
      0x1a, 0x0b, 0x68, 0x47, 0x22, 0xe0, 0x57, 0xb9,
      0x66, 0x58, 0x3f, 0x38, 0xbe, 0xff, 0x30, 0x36,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_audix_interfaces
const rosidl_type_hash_t *
audix_interfaces__srv__TwistCommand_Event__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xfa, 0x5e, 0xc6, 0xff, 0x5e, 0x34, 0x3f, 0xae,
      0x4e, 0x0a, 0x89, 0x6e, 0x71, 0xb7, 0x5b, 0x7d,
      0x3e, 0x4d, 0x77, 0xcc, 0x29, 0x65, 0xb9, 0x44,
      0x74, 0xf6, 0xb2, 0x3f, 0x70, 0x62, 0x43, 0xc0,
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

static char audix_interfaces__srv__TwistCommand__TYPE_NAME[] = "audix_interfaces/srv/TwistCommand";
static char audix_interfaces__srv__TwistCommand_Event__TYPE_NAME[] = "audix_interfaces/srv/TwistCommand_Event";
static char audix_interfaces__srv__TwistCommand_Request__TYPE_NAME[] = "audix_interfaces/srv/TwistCommand_Request";
static char audix_interfaces__srv__TwistCommand_Response__TYPE_NAME[] = "audix_interfaces/srv/TwistCommand_Response";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";
static char service_msgs__msg__ServiceEventInfo__TYPE_NAME[] = "service_msgs/msg/ServiceEventInfo";

// Define type names, field names, and default values
static char audix_interfaces__srv__TwistCommand__FIELD_NAME__request_message[] = "request_message";
static char audix_interfaces__srv__TwistCommand__FIELD_NAME__response_message[] = "response_message";
static char audix_interfaces__srv__TwistCommand__FIELD_NAME__event_message[] = "event_message";

static rosidl_runtime_c__type_description__Field audix_interfaces__srv__TwistCommand__FIELDS[] = {
  {
    {audix_interfaces__srv__TwistCommand__FIELD_NAME__request_message, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {audix_interfaces__srv__TwistCommand_Request__TYPE_NAME, 41, 41},
    },
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__srv__TwistCommand__FIELD_NAME__response_message, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {audix_interfaces__srv__TwistCommand_Response__TYPE_NAME, 42, 42},
    },
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__srv__TwistCommand__FIELD_NAME__event_message, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {audix_interfaces__srv__TwistCommand_Event__TYPE_NAME, 39, 39},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription audix_interfaces__srv__TwistCommand__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {audix_interfaces__srv__TwistCommand_Event__TYPE_NAME, 39, 39},
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__srv__TwistCommand_Request__TYPE_NAME, 41, 41},
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__srv__TwistCommand_Response__TYPE_NAME, 42, 42},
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
audix_interfaces__srv__TwistCommand__get_type_description(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {audix_interfaces__srv__TwistCommand__TYPE_NAME, 33, 33},
      {audix_interfaces__srv__TwistCommand__FIELDS, 3, 3},
    },
    {audix_interfaces__srv__TwistCommand__REFERENCED_TYPE_DESCRIPTIONS, 5, 5},
  };
  if (!constructed) {
    description.referenced_type_descriptions.data[0].fields = audix_interfaces__srv__TwistCommand_Event__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[1].fields = audix_interfaces__srv__TwistCommand_Request__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[2].fields = audix_interfaces__srv__TwistCommand_Response__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[3].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&service_msgs__msg__ServiceEventInfo__EXPECTED_HASH, service_msgs__msg__ServiceEventInfo__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[4].fields = service_msgs__msg__ServiceEventInfo__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char audix_interfaces__srv__TwistCommand_Request__FIELD_NAME__forward_rpm[] = "forward_rpm";
static char audix_interfaces__srv__TwistCommand_Request__FIELD_NAME__strafe_rpm[] = "strafe_rpm";
static char audix_interfaces__srv__TwistCommand_Request__FIELD_NAME__turn_rpm[] = "turn_rpm";
static char audix_interfaces__srv__TwistCommand_Request__FIELD_NAME__timeout_s[] = "timeout_s";

static rosidl_runtime_c__type_description__Field audix_interfaces__srv__TwistCommand_Request__FIELDS[] = {
  {
    {audix_interfaces__srv__TwistCommand_Request__FIELD_NAME__forward_rpm, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__srv__TwistCommand_Request__FIELD_NAME__strafe_rpm, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__srv__TwistCommand_Request__FIELD_NAME__turn_rpm, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__srv__TwistCommand_Request__FIELD_NAME__timeout_s, 9, 9},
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
audix_interfaces__srv__TwistCommand_Request__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {audix_interfaces__srv__TwistCommand_Request__TYPE_NAME, 41, 41},
      {audix_interfaces__srv__TwistCommand_Request__FIELDS, 4, 4},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char audix_interfaces__srv__TwistCommand_Response__FIELD_NAME__ok[] = "ok";
static char audix_interfaces__srv__TwistCommand_Response__FIELD_NAME__message[] = "message";
static char audix_interfaces__srv__TwistCommand_Response__FIELD_NAME__raw_json[] = "raw_json";

static rosidl_runtime_c__type_description__Field audix_interfaces__srv__TwistCommand_Response__FIELDS[] = {
  {
    {audix_interfaces__srv__TwistCommand_Response__FIELD_NAME__ok, 2, 2},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__srv__TwistCommand_Response__FIELD_NAME__message, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__srv__TwistCommand_Response__FIELD_NAME__raw_json, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
audix_interfaces__srv__TwistCommand_Response__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {audix_interfaces__srv__TwistCommand_Response__TYPE_NAME, 42, 42},
      {audix_interfaces__srv__TwistCommand_Response__FIELDS, 3, 3},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char audix_interfaces__srv__TwistCommand_Event__FIELD_NAME__info[] = "info";
static char audix_interfaces__srv__TwistCommand_Event__FIELD_NAME__request[] = "request";
static char audix_interfaces__srv__TwistCommand_Event__FIELD_NAME__response[] = "response";

static rosidl_runtime_c__type_description__Field audix_interfaces__srv__TwistCommand_Event__FIELDS[] = {
  {
    {audix_interfaces__srv__TwistCommand_Event__FIELD_NAME__info, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    },
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__srv__TwistCommand_Event__FIELD_NAME__request, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_BOUNDED_SEQUENCE,
      1,
      0,
      {audix_interfaces__srv__TwistCommand_Request__TYPE_NAME, 41, 41},
    },
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__srv__TwistCommand_Event__FIELD_NAME__response, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_BOUNDED_SEQUENCE,
      1,
      0,
      {audix_interfaces__srv__TwistCommand_Response__TYPE_NAME, 42, 42},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription audix_interfaces__srv__TwistCommand_Event__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {audix_interfaces__srv__TwistCommand_Request__TYPE_NAME, 41, 41},
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__srv__TwistCommand_Response__TYPE_NAME, 42, 42},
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
audix_interfaces__srv__TwistCommand_Event__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {audix_interfaces__srv__TwistCommand_Event__TYPE_NAME, 39, 39},
      {audix_interfaces__srv__TwistCommand_Event__FIELDS, 3, 3},
    },
    {audix_interfaces__srv__TwistCommand_Event__REFERENCED_TYPE_DESCRIPTIONS, 4, 4},
  };
  if (!constructed) {
    description.referenced_type_descriptions.data[0].fields = audix_interfaces__srv__TwistCommand_Request__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[1].fields = audix_interfaces__srv__TwistCommand_Response__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[2].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&service_msgs__msg__ServiceEventInfo__EXPECTED_HASH, service_msgs__msg__ServiceEventInfo__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[3].fields = service_msgs__msg__ServiceEventInfo__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "float32 forward_rpm\n"
  "float32 strafe_rpm\n"
  "float32 turn_rpm\n"
  "float32 timeout_s\n"
  "---\n"
  "bool ok\n"
  "string message\n"
  "string raw_json";

static char srv_encoding[] = "srv";
static char implicit_encoding[] = "implicit";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
audix_interfaces__srv__TwistCommand__get_individual_type_description_source(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {audix_interfaces__srv__TwistCommand__TYPE_NAME, 33, 33},
    {srv_encoding, 3, 3},
    {toplevel_type_raw_source, 117, 117},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
audix_interfaces__srv__TwistCommand_Request__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {audix_interfaces__srv__TwistCommand_Request__TYPE_NAME, 41, 41},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
audix_interfaces__srv__TwistCommand_Response__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {audix_interfaces__srv__TwistCommand_Response__TYPE_NAME, 42, 42},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
audix_interfaces__srv__TwistCommand_Event__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {audix_interfaces__srv__TwistCommand_Event__TYPE_NAME, 39, 39},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
audix_interfaces__srv__TwistCommand__get_type_description_sources(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[6];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 6, 6};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *audix_interfaces__srv__TwistCommand__get_individual_type_description_source(NULL),
    sources[1] = *audix_interfaces__srv__TwistCommand_Event__get_individual_type_description_source(NULL);
    sources[2] = *audix_interfaces__srv__TwistCommand_Request__get_individual_type_description_source(NULL);
    sources[3] = *audix_interfaces__srv__TwistCommand_Response__get_individual_type_description_source(NULL);
    sources[4] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[5] = *service_msgs__msg__ServiceEventInfo__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
audix_interfaces__srv__TwistCommand_Request__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *audix_interfaces__srv__TwistCommand_Request__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
audix_interfaces__srv__TwistCommand_Response__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *audix_interfaces__srv__TwistCommand_Response__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
audix_interfaces__srv__TwistCommand_Event__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[5];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 5, 5};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *audix_interfaces__srv__TwistCommand_Event__get_individual_type_description_source(NULL),
    sources[1] = *audix_interfaces__srv__TwistCommand_Request__get_individual_type_description_source(NULL);
    sources[2] = *audix_interfaces__srv__TwistCommand_Response__get_individual_type_description_source(NULL);
    sources[3] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[4] = *service_msgs__msg__ServiceEventInfo__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
