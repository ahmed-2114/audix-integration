// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from audix_interfaces:action/MoveSegment.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "audix_interfaces/action/move_segment.h"


#ifndef AUDIX_INTERFACES__ACTION__DETAIL__MOVE_SEGMENT__STRUCT_H_
#define AUDIX_INTERFACES__ACTION__DETAIL__MOVE_SEGMENT__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in action/MoveSegment in the package audix_interfaces.
typedef struct audix_interfaces__action__MoveSegment_Goal
{
  float angle_deg;
  float distance_m;
  float heading_deg;
  float timeout_s;
} audix_interfaces__action__MoveSegment_Goal;

// Struct for a sequence of audix_interfaces__action__MoveSegment_Goal.
typedef struct audix_interfaces__action__MoveSegment_Goal__Sequence
{
  audix_interfaces__action__MoveSegment_Goal * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} audix_interfaces__action__MoveSegment_Goal__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'result'
// Member 'message'
// Member 'raw_json'
#include "rosidl_runtime_c/string.h"

/// Struct defined in action/MoveSegment in the package audix_interfaces.
typedef struct audix_interfaces__action__MoveSegment_Result
{
  bool ok;
  rosidl_runtime_c__String result;
  rosidl_runtime_c__String message;
  float forward_cm;
  float strafe_cm;
  float heading_deg;
  rosidl_runtime_c__String raw_json;
} audix_interfaces__action__MoveSegment_Result;

// Struct for a sequence of audix_interfaces__action__MoveSegment_Result.
typedef struct audix_interfaces__action__MoveSegment_Result__Sequence
{
  audix_interfaces__action__MoveSegment_Result * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} audix_interfaces__action__MoveSegment_Result__Sequence;

// Constants defined in the message

/// Struct defined in action/MoveSegment in the package audix_interfaces.
typedef struct audix_interfaces__action__MoveSegment_Feedback
{
  float elapsed_s;
  float forward_cm;
  float strafe_cm;
  float heading_deg;
} audix_interfaces__action__MoveSegment_Feedback;

// Struct for a sequence of audix_interfaces__action__MoveSegment_Feedback.
typedef struct audix_interfaces__action__MoveSegment_Feedback__Sequence
{
  audix_interfaces__action__MoveSegment_Feedback * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} audix_interfaces__action__MoveSegment_Feedback__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'goal'
#include "audix_interfaces/action/detail/move_segment__struct.h"

/// Struct defined in action/MoveSegment in the package audix_interfaces.
typedef struct audix_interfaces__action__MoveSegment_SendGoal_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
  audix_interfaces__action__MoveSegment_Goal goal;
} audix_interfaces__action__MoveSegment_SendGoal_Request;

// Struct for a sequence of audix_interfaces__action__MoveSegment_SendGoal_Request.
typedef struct audix_interfaces__action__MoveSegment_SendGoal_Request__Sequence
{
  audix_interfaces__action__MoveSegment_SendGoal_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} audix_interfaces__action__MoveSegment_SendGoal_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in action/MoveSegment in the package audix_interfaces.
typedef struct audix_interfaces__action__MoveSegment_SendGoal_Response
{
  bool accepted;
  builtin_interfaces__msg__Time stamp;
} audix_interfaces__action__MoveSegment_SendGoal_Response;

// Struct for a sequence of audix_interfaces__action__MoveSegment_SendGoal_Response.
typedef struct audix_interfaces__action__MoveSegment_SendGoal_Response__Sequence
{
  audix_interfaces__action__MoveSegment_SendGoal_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} audix_interfaces__action__MoveSegment_SendGoal_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  audix_interfaces__action__MoveSegment_SendGoal_Event__request__MAX_SIZE = 1
};
// response
enum
{
  audix_interfaces__action__MoveSegment_SendGoal_Event__response__MAX_SIZE = 1
};

/// Struct defined in action/MoveSegment in the package audix_interfaces.
typedef struct audix_interfaces__action__MoveSegment_SendGoal_Event
{
  service_msgs__msg__ServiceEventInfo info;
  audix_interfaces__action__MoveSegment_SendGoal_Request__Sequence request;
  audix_interfaces__action__MoveSegment_SendGoal_Response__Sequence response;
} audix_interfaces__action__MoveSegment_SendGoal_Event;

// Struct for a sequence of audix_interfaces__action__MoveSegment_SendGoal_Event.
typedef struct audix_interfaces__action__MoveSegment_SendGoal_Event__Sequence
{
  audix_interfaces__action__MoveSegment_SendGoal_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} audix_interfaces__action__MoveSegment_SendGoal_Event__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"

/// Struct defined in action/MoveSegment in the package audix_interfaces.
typedef struct audix_interfaces__action__MoveSegment_GetResult_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
} audix_interfaces__action__MoveSegment_GetResult_Request;

// Struct for a sequence of audix_interfaces__action__MoveSegment_GetResult_Request.
typedef struct audix_interfaces__action__MoveSegment_GetResult_Request__Sequence
{
  audix_interfaces__action__MoveSegment_GetResult_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} audix_interfaces__action__MoveSegment_GetResult_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'result'
// already included above
// #include "audix_interfaces/action/detail/move_segment__struct.h"

/// Struct defined in action/MoveSegment in the package audix_interfaces.
typedef struct audix_interfaces__action__MoveSegment_GetResult_Response
{
  int8_t status;
  audix_interfaces__action__MoveSegment_Result result;
} audix_interfaces__action__MoveSegment_GetResult_Response;

// Struct for a sequence of audix_interfaces__action__MoveSegment_GetResult_Response.
typedef struct audix_interfaces__action__MoveSegment_GetResult_Response__Sequence
{
  audix_interfaces__action__MoveSegment_GetResult_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} audix_interfaces__action__MoveSegment_GetResult_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
// already included above
// #include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  audix_interfaces__action__MoveSegment_GetResult_Event__request__MAX_SIZE = 1
};
// response
enum
{
  audix_interfaces__action__MoveSegment_GetResult_Event__response__MAX_SIZE = 1
};

/// Struct defined in action/MoveSegment in the package audix_interfaces.
typedef struct audix_interfaces__action__MoveSegment_GetResult_Event
{
  service_msgs__msg__ServiceEventInfo info;
  audix_interfaces__action__MoveSegment_GetResult_Request__Sequence request;
  audix_interfaces__action__MoveSegment_GetResult_Response__Sequence response;
} audix_interfaces__action__MoveSegment_GetResult_Event;

// Struct for a sequence of audix_interfaces__action__MoveSegment_GetResult_Event.
typedef struct audix_interfaces__action__MoveSegment_GetResult_Event__Sequence
{
  audix_interfaces__action__MoveSegment_GetResult_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} audix_interfaces__action__MoveSegment_GetResult_Event__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'feedback'
// already included above
// #include "audix_interfaces/action/detail/move_segment__struct.h"

/// Struct defined in action/MoveSegment in the package audix_interfaces.
typedef struct audix_interfaces__action__MoveSegment_FeedbackMessage
{
  unique_identifier_msgs__msg__UUID goal_id;
  audix_interfaces__action__MoveSegment_Feedback feedback;
} audix_interfaces__action__MoveSegment_FeedbackMessage;

// Struct for a sequence of audix_interfaces__action__MoveSegment_FeedbackMessage.
typedef struct audix_interfaces__action__MoveSegment_FeedbackMessage__Sequence
{
  audix_interfaces__action__MoveSegment_FeedbackMessage * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} audix_interfaces__action__MoveSegment_FeedbackMessage__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // AUDIX_INTERFACES__ACTION__DETAIL__MOVE_SEGMENT__STRUCT_H_
