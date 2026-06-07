// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from audix_interfaces:srv/LiftMoveSteps.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "audix_interfaces/srv/lift_move_steps.h"


#ifndef AUDIX_INTERFACES__SRV__DETAIL__LIFT_MOVE_STEPS__STRUCT_H_
#define AUDIX_INTERFACES__SRV__DETAIL__LIFT_MOVE_STEPS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in srv/LiftMoveSteps in the package audix_interfaces.
typedef struct audix_interfaces__srv__LiftMoveSteps_Request
{
  int32_t steps;
  int8_t direction;
  float speed_sps;
} audix_interfaces__srv__LiftMoveSteps_Request;

// Struct for a sequence of audix_interfaces__srv__LiftMoveSteps_Request.
typedef struct audix_interfaces__srv__LiftMoveSteps_Request__Sequence
{
  audix_interfaces__srv__LiftMoveSteps_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} audix_interfaces__srv__LiftMoveSteps_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'message'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/LiftMoveSteps in the package audix_interfaces.
typedef struct audix_interfaces__srv__LiftMoveSteps_Response
{
  bool ok;
  rosidl_runtime_c__String message;
  int32_t start_position_steps;
  int32_t end_position_steps;
  int32_t delta_steps;
} audix_interfaces__srv__LiftMoveSteps_Response;

// Struct for a sequence of audix_interfaces__srv__LiftMoveSteps_Response.
typedef struct audix_interfaces__srv__LiftMoveSteps_Response__Sequence
{
  audix_interfaces__srv__LiftMoveSteps_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} audix_interfaces__srv__LiftMoveSteps_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  audix_interfaces__srv__LiftMoveSteps_Event__request__MAX_SIZE = 1
};
// response
enum
{
  audix_interfaces__srv__LiftMoveSteps_Event__response__MAX_SIZE = 1
};

/// Struct defined in srv/LiftMoveSteps in the package audix_interfaces.
typedef struct audix_interfaces__srv__LiftMoveSteps_Event
{
  service_msgs__msg__ServiceEventInfo info;
  audix_interfaces__srv__LiftMoveSteps_Request__Sequence request;
  audix_interfaces__srv__LiftMoveSteps_Response__Sequence response;
} audix_interfaces__srv__LiftMoveSteps_Event;

// Struct for a sequence of audix_interfaces__srv__LiftMoveSteps_Event.
typedef struct audix_interfaces__srv__LiftMoveSteps_Event__Sequence
{
  audix_interfaces__srv__LiftMoveSteps_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} audix_interfaces__srv__LiftMoveSteps_Event__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // AUDIX_INTERFACES__SRV__DETAIL__LIFT_MOVE_STEPS__STRUCT_H_
