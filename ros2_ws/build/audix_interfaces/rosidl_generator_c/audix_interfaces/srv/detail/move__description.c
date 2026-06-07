// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from audix_interfaces:srv/Move.idl
// generated code does not contain a copyright notice

#include "audix_interfaces/srv/detail/move__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_audix_interfaces
const rosidl_type_hash_t *
audix_interfaces__srv__Move__get_type_hash(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x3e, 0x7f, 0xbc, 0xf7, 0x8e, 0x16, 0xd3, 0x53,
      0xc5, 0x24, 0x61, 0xec, 0x63, 0xc8, 0x04, 0x50,
      0xda, 0x2b, 0xe9, 0x6b, 0x07, 0x41, 0x10, 0x96,
      0x26, 0x73, 0xcc, 0xbb, 0xca, 0xcc, 0xb3, 0x89,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_audix_interfaces
const rosidl_type_hash_t *
audix_interfaces__srv__Move_Request__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x6b, 0x1d, 0xad, 0x09, 0x38, 0xa8, 0xc0, 0x3d,
      0x2d, 0xdf, 0xd3, 0x7a, 0x39, 0xce, 0x77, 0xc9,
      0x0e, 0x0f, 0x05, 0x4a, 0x5a, 0xba, 0x8c, 0x02,
      0x15, 0xe2, 0xa8, 0x40, 0x2f, 0xb9, 0xba, 0x17,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_audix_interfaces
const rosidl_type_hash_t *
audix_interfaces__srv__Move_Response__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x1a, 0xa5, 0x2d, 0xfb, 0x18, 0x4c, 0xcd, 0x4a,
      0x0e, 0x5f, 0x66, 0x0f, 0xd3, 0x58, 0xcc, 0xa6,
      0x9b, 0x9c, 0x0d, 0x74, 0x96, 0xe4, 0xa5, 0xa8,
      0xff, 0x1b, 0xc8, 0xc2, 0xa8, 0x5f, 0x6c, 0xbc,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_audix_interfaces
const rosidl_type_hash_t *
audix_interfaces__srv__Move_Event__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xc4, 0xa4, 0x49, 0x37, 0x37, 0x64, 0x35, 0x9c,
      0x5f, 0x59, 0xcd, 0x9b, 0x37, 0x86, 0x53, 0xac,
      0xe7, 0x82, 0xe0, 0x33, 0x43, 0xbe, 0xec, 0x8c,
      0xfa, 0x1d, 0x6d, 0x8f, 0x77, 0x2d, 0x0c, 0x95,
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

static char audix_interfaces__srv__Move__TYPE_NAME[] = "audix_interfaces/srv/Move";
static char audix_interfaces__srv__Move_Event__TYPE_NAME[] = "audix_interfaces/srv/Move_Event";
static char audix_interfaces__srv__Move_Request__TYPE_NAME[] = "audix_interfaces/srv/Move_Request";
static char audix_interfaces__srv__Move_Response__TYPE_NAME[] = "audix_interfaces/srv/Move_Response";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";
static char service_msgs__msg__ServiceEventInfo__TYPE_NAME[] = "service_msgs/msg/ServiceEventInfo";

// Define type names, field names, and default values
static char audix_interfaces__srv__Move__FIELD_NAME__request_message[] = "request_message";
static char audix_interfaces__srv__Move__FIELD_NAME__response_message[] = "response_message";
static char audix_interfaces__srv__Move__FIELD_NAME__event_message[] = "event_message";

static rosidl_runtime_c__type_description__Field audix_interfaces__srv__Move__FIELDS[] = {
  {
    {audix_interfaces__srv__Move__FIELD_NAME__request_message, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {audix_interfaces__srv__Move_Request__TYPE_NAME, 33, 33},
    },
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__srv__Move__FIELD_NAME__response_message, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {audix_interfaces__srv__Move_Response__TYPE_NAME, 34, 34},
    },
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__srv__Move__FIELD_NAME__event_message, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {audix_interfaces__srv__Move_Event__TYPE_NAME, 31, 31},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription audix_interfaces__srv__Move__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {audix_interfaces__srv__Move_Event__TYPE_NAME, 31, 31},
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__srv__Move_Request__TYPE_NAME, 33, 33},
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__srv__Move_Response__TYPE_NAME, 34, 34},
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
audix_interfaces__srv__Move__get_type_description(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {audix_interfaces__srv__Move__TYPE_NAME, 25, 25},
      {audix_interfaces__srv__Move__FIELDS, 3, 3},
    },
    {audix_interfaces__srv__Move__REFERENCED_TYPE_DESCRIPTIONS, 5, 5},
  };
  if (!constructed) {
    description.referenced_type_descriptions.data[0].fields = audix_interfaces__srv__Move_Event__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[1].fields = audix_interfaces__srv__Move_Request__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[2].fields = audix_interfaces__srv__Move_Response__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[3].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&service_msgs__msg__ServiceEventInfo__EXPECTED_HASH, service_msgs__msg__ServiceEventInfo__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[4].fields = service_msgs__msg__ServiceEventInfo__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char audix_interfaces__srv__Move_Request__FIELD_NAME__angle_deg[] = "angle_deg";
static char audix_interfaces__srv__Move_Request__FIELD_NAME__distance_m[] = "distance_m";
static char audix_interfaces__srv__Move_Request__FIELD_NAME__heading_deg[] = "heading_deg";
static char audix_interfaces__srv__Move_Request__FIELD_NAME__timeout_s[] = "timeout_s";
static char audix_interfaces__srv__Move_Request__FIELD_NAME__wait_for_done[] = "wait_for_done";

static rosidl_runtime_c__type_description__Field audix_interfaces__srv__Move_Request__FIELDS[] = {
  {
    {audix_interfaces__srv__Move_Request__FIELD_NAME__angle_deg, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__srv__Move_Request__FIELD_NAME__distance_m, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__srv__Move_Request__FIELD_NAME__heading_deg, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__srv__Move_Request__FIELD_NAME__timeout_s, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__srv__Move_Request__FIELD_NAME__wait_for_done, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
audix_interfaces__srv__Move_Request__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {audix_interfaces__srv__Move_Request__TYPE_NAME, 33, 33},
      {audix_interfaces__srv__Move_Request__FIELDS, 5, 5},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char audix_interfaces__srv__Move_Response__FIELD_NAME__ok[] = "ok";
static char audix_interfaces__srv__Move_Response__FIELD_NAME__result[] = "result";
static char audix_interfaces__srv__Move_Response__FIELD_NAME__message[] = "message";
static char audix_interfaces__srv__Move_Response__FIELD_NAME__forward_cm[] = "forward_cm";
static char audix_interfaces__srv__Move_Response__FIELD_NAME__strafe_cm[] = "strafe_cm";
static char audix_interfaces__srv__Move_Response__FIELD_NAME__heading_deg[] = "heading_deg";
static char audix_interfaces__srv__Move_Response__FIELD_NAME__raw_json[] = "raw_json";

static rosidl_runtime_c__type_description__Field audix_interfaces__srv__Move_Response__FIELDS[] = {
  {
    {audix_interfaces__srv__Move_Response__FIELD_NAME__ok, 2, 2},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__srv__Move_Response__FIELD_NAME__result, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__srv__Move_Response__FIELD_NAME__message, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__srv__Move_Response__FIELD_NAME__forward_cm, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__srv__Move_Response__FIELD_NAME__strafe_cm, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__srv__Move_Response__FIELD_NAME__heading_deg, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__srv__Move_Response__FIELD_NAME__raw_json, 8, 8},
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
audix_interfaces__srv__Move_Response__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {audix_interfaces__srv__Move_Response__TYPE_NAME, 34, 34},
      {audix_interfaces__srv__Move_Response__FIELDS, 7, 7},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char audix_interfaces__srv__Move_Event__FIELD_NAME__info[] = "info";
static char audix_interfaces__srv__Move_Event__FIELD_NAME__request[] = "request";
static char audix_interfaces__srv__Move_Event__FIELD_NAME__response[] = "response";

static rosidl_runtime_c__type_description__Field audix_interfaces__srv__Move_Event__FIELDS[] = {
  {
    {audix_interfaces__srv__Move_Event__FIELD_NAME__info, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    },
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__srv__Move_Event__FIELD_NAME__request, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_BOUNDED_SEQUENCE,
      1,
      0,
      {audix_interfaces__srv__Move_Request__TYPE_NAME, 33, 33},
    },
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__srv__Move_Event__FIELD_NAME__response, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_BOUNDED_SEQUENCE,
      1,
      0,
      {audix_interfaces__srv__Move_Response__TYPE_NAME, 34, 34},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription audix_interfaces__srv__Move_Event__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {audix_interfaces__srv__Move_Request__TYPE_NAME, 33, 33},
    {NULL, 0, 0},
  },
  {
    {audix_interfaces__srv__Move_Response__TYPE_NAME, 34, 34},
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
audix_interfaces__srv__Move_Event__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {audix_interfaces__srv__Move_Event__TYPE_NAME, 31, 31},
      {audix_interfaces__srv__Move_Event__FIELDS, 3, 3},
    },
    {audix_interfaces__srv__Move_Event__REFERENCED_TYPE_DESCRIPTIONS, 4, 4},
  };
  if (!constructed) {
    description.referenced_type_descriptions.data[0].fields = audix_interfaces__srv__Move_Request__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[1].fields = audix_interfaces__srv__Move_Response__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[2].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&service_msgs__msg__ServiceEventInfo__EXPECTED_HASH, service_msgs__msg__ServiceEventInfo__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[3].fields = service_msgs__msg__ServiceEventInfo__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "float32 angle_deg\n"
  "float32 distance_m\n"
  "float32 heading_deg\n"
  "float32 timeout_s\n"
  "bool wait_for_done\n"
  "---\n"
  "bool ok\n"
  "string result\n"
  "string message\n"
  "float32 forward_cm\n"
  "float32 strafe_cm\n"
  "float32 heading_deg\n"
  "string raw_json";

static char srv_encoding[] = "srv";
static char implicit_encoding[] = "implicit";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
audix_interfaces__srv__Move__get_individual_type_description_source(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {audix_interfaces__srv__Move__TYPE_NAME, 25, 25},
    {srv_encoding, 3, 3},
    {toplevel_type_raw_source, 208, 208},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
audix_interfaces__srv__Move_Request__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {audix_interfaces__srv__Move_Request__TYPE_NAME, 33, 33},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
audix_interfaces__srv__Move_Response__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {audix_interfaces__srv__Move_Response__TYPE_NAME, 34, 34},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
audix_interfaces__srv__Move_Event__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {audix_interfaces__srv__Move_Event__TYPE_NAME, 31, 31},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
audix_interfaces__srv__Move__get_type_description_sources(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[6];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 6, 6};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *audix_interfaces__srv__Move__get_individual_type_description_source(NULL),
    sources[1] = *audix_interfaces__srv__Move_Event__get_individual_type_description_source(NULL);
    sources[2] = *audix_interfaces__srv__Move_Request__get_individual_type_description_source(NULL);
    sources[3] = *audix_interfaces__srv__Move_Response__get_individual_type_description_source(NULL);
    sources[4] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[5] = *service_msgs__msg__ServiceEventInfo__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
audix_interfaces__srv__Move_Request__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *audix_interfaces__srv__Move_Request__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
audix_interfaces__srv__Move_Response__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *audix_interfaces__srv__Move_Response__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
audix_interfaces__srv__Move_Event__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[5];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 5, 5};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *audix_interfaces__srv__Move_Event__get_individual_type_description_source(NULL),
    sources[1] = *audix_interfaces__srv__Move_Request__get_individual_type_description_source(NULL);
    sources[2] = *audix_interfaces__srv__Move_Response__get_individual_type_description_source(NULL);
    sources[3] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[4] = *service_msgs__msg__ServiceEventInfo__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
