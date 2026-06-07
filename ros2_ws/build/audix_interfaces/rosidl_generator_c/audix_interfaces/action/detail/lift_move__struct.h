// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from audix_interfaces:action/LiftMove.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "audix_interfaces/action/lift_move.h"


#ifndef AUDIX_INTERFACES__ACTION__DETAIL__LIFT_MOVE__STRUCT_H_
#define AUDIX_INTERFACES__ACTION__DETAIL__LIFT_MOVE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in action/LiftMove in the package audix_interfaces.
typedef struct audix_interfaces__action__LiftMove_Goal
{
  int32_t steps;
  int8_t direction;
  float speed_sps;
} audix_interfaces__action__LiftMove_Goal;

// Struct for a sequence of audix_interfaces__action__LiftMove_Goal.
typedef struct audix_interfaces__action__LiftMove_Goal__Sequence
{
  audix_interfaces__action__LiftMove_Goal * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} audix_interfaces__action__LiftMove_Goal__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'message'
#include "rosidl_runtime_c/string.h"

/// Struct defined in action/LiftMove in the package audix_interfaces.
typedef struct audix_interfaces__action__LiftMove_Result
{
  bool ok;
  rosidl_runtime_c__String message;
  int32_t start_position_steps;
  int32_t end_position_steps;
  int32_t delta_steps;
} audix_interfaces__action__LiftMove_Result;

// Struct for a sequence of audix_interfaces__action__LiftMove_Result.
typedef struct audix_interfaces__action__LiftMove_Result__Sequence
{
  audix_interfaces__action__LiftMove_Result * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} audix_interfaces__action__LiftMove_Result__Sequence;

// Constants defined in the message

/// Struct defined in action/LiftMove in the package audix_interfaces.
typedef struct audix_interfaces__action__LiftMove_Feedback
{
  int32_t remaining_steps;
  int32_t current_position_steps;
} audix_interfaces__action__LiftMove_Feedback;

// Struct for a sequence of audix_interfaces__action__LiftMove_Feedback.
typedef struct audix_interfaces__action__LiftMove_Feedback__Sequence
{
  audix_interfaces__action__LiftMove_Feedback * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} audix_interfaces__action__LiftMove_Feedback__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'goal'
#include "audix_interfaces/action/detail/lift_move__struct.h"

/// Struct defined in action/LiftMove in the package audix_interfaces.
typedef struct audix_interfaces__action__LiftMove_SendGoal_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
  audix_interfaces__action__LiftMove_Goal goal;
} audix_interfaces__action__LiftMove_SendGoal_Request;

// Struct for a sequence of audix_interfaces__action__LiftMove_SendGoal_Request.
typedef struct audix_interfaces__action__LiftMove_SendGoal_Request__Sequence
{
  audix_interfaces__action__LiftMove_SendGoal_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} audix_interfaces__action__LiftMove_SendGoal_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in action/LiftMove in the package audix_interfaces.
typedef struct audix_interfaces__action__LiftMove_SendGoal_Response
{
  bool accepted;
  builtin_interfaces__msg__Time stamp;
} audix_interfaces__action__LiftMove_SendGoal_Response;

// Struct for a sequence of audix_interfaces__action__LiftMove_SendGoal_Response.
typedef struct audix_interfaces__action__LiftMove_SendGoal_Response__Sequence
{
  audix_interfaces__action__LiftMove_SendGoal_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} audix_interfaces__action__LiftMove_SendGoal_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  audix_interfaces__action__LiftMove_SendGoal_Event__request__MAX_SIZE = 1
};
// response
enum
{
  audix_interfaces__action__LiftMove_SendGoal_Event__response__MAX_SIZE = 1
};

/// Struct defined in action/LiftMove in the package audix_interfaces.
typedef struct audix_interfaces__action__LiftMove_SendGoal_Event
{
  service_msgs__msg__ServiceEventInfo info;
  audix_interfaces__action__LiftMove_SendGoal_Request__Sequence request;
  audix_interfaces__action__LiftMove_SendGoal_Response__Sequence response;
} audix_interfaces__action__LiftMove_SendGoal_Event;

// Struct for a sequence of audix_interfaces__action__LiftMove_SendGoal_Event.
typedef struct audix_interfaces__action__LiftMove_SendGoal_Event__Sequence
{
  audix_interfaces__action__LiftMove_SendGoal_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} audix_interfaces__action__LiftMove_SendGoal_Event__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"

/// Struct defined in action/LiftMove in the package audix_interfaces.
typedef struct audix_interfaces__action__LiftMove_GetResult_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
} audix_interfaces__action__LiftMove_GetResult_Request;

// Struct for a sequence of audix_interfaces__action__LiftMove_GetResult_Request.
typedef struct audix_interfaces__action__LiftMove_GetResult_Request__Sequence
{
  audix_interfaces__action__LiftMove_GetResult_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} audix_interfaces__action__LiftMove_GetResult_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'result'
// already included above
// #include "audix_interfaces/action/detail/lift_move__struct.h"

/// Struct defined in action/LiftMove in the package audix_interfaces.
typedef struct audix_interfaces__action__LiftMove_GetResult_Response
{
  int8_t status;
  audix_interfaces__action__LiftMove_Result result;
} audix_interfaces__action__LiftMove_GetResult_Response;

// Struct for a sequence of audix_interfaces__action__LiftMove_GetResult_Response.
typedef struct audix_interfaces__action__LiftMove_GetResult_Response__Sequence
{
  audix_interfaces__action__LiftMove_GetResult_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} audix_interfaces__action__LiftMove_GetResult_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
// already included above
// #include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  audix_interfaces__action__LiftMove_GetResult_Event__request__MAX_SIZE = 1
};
// response
enum
{
  audix_interfaces__action__LiftMove_GetResult_Event__response__MAX_SIZE = 1
};

/// Struct defined in action/LiftMove in the package audix_interfaces.
typedef struct audix_interfaces__action__LiftMove_GetResult_Event
{
  service_msgs__msg__ServiceEventInfo info;
  audix_interfaces__action__LiftMove_GetResult_Request__Sequence request;
  audix_interfaces__action__LiftMove_GetResult_Response__Sequence response;
} audix_interfaces__action__LiftMove_GetResult_Event;

// Struct for a sequence of audix_interfaces__action__LiftMove_GetResult_Event.
typedef struct audix_interfaces__action__LiftMove_GetResult_Event__Sequence
{
  audix_interfaces__action__LiftMove_GetResult_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} audix_interfaces__action__LiftMove_GetResult_Event__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'feedback'
// already included above
// #include "audix_interfaces/action/detail/lift_move__struct.h"

/// Struct defined in action/LiftMove in the package audix_interfaces.
typedef struct audix_interfaces__action__LiftMove_FeedbackMessage
{
  unique_identifier_msgs__msg__UUID goal_id;
  audix_interfaces__action__LiftMove_Feedback feedback;
} audix_interfaces__action__LiftMove_FeedbackMessage;

// Struct for a sequence of audix_interfaces__action__LiftMove_FeedbackMessage.
typedef struct audix_interfaces__action__LiftMove_FeedbackMessage__Sequence
{
  audix_interfaces__action__LiftMove_FeedbackMessage * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} audix_interfaces__action__LiftMove_FeedbackMessage__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // AUDIX_INTERFACES__ACTION__DETAIL__LIFT_MOVE__STRUCT_H_
