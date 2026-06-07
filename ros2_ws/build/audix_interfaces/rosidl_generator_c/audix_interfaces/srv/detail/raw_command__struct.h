// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from audix_interfaces:srv/RawCommand.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "audix_interfaces/srv/raw_command.h"


#ifndef AUDIX_INTERFACES__SRV__DETAIL__RAW_COMMAND__STRUCT_H_
#define AUDIX_INTERFACES__SRV__DETAIL__RAW_COMMAND__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'command'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/RawCommand in the package audix_interfaces.
typedef struct audix_interfaces__srv__RawCommand_Request
{
  rosidl_runtime_c__String command;
  float timeout_s;
  bool wait_for_done;
} audix_interfaces__srv__RawCommand_Request;

// Struct for a sequence of audix_interfaces__srv__RawCommand_Request.
typedef struct audix_interfaces__srv__RawCommand_Request__Sequence
{
  audix_interfaces__srv__RawCommand_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} audix_interfaces__srv__RawCommand_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'type'
// Member 'result'
// Member 'message'
// Member 'raw_json'
// already included above
// #include "rosidl_runtime_c/string.h"

/// Struct defined in srv/RawCommand in the package audix_interfaces.
typedef struct audix_interfaces__srv__RawCommand_Response
{
  bool ok;
  rosidl_runtime_c__String type;
  rosidl_runtime_c__String result;
  rosidl_runtime_c__String message;
  rosidl_runtime_c__String raw_json;
} audix_interfaces__srv__RawCommand_Response;

// Struct for a sequence of audix_interfaces__srv__RawCommand_Response.
typedef struct audix_interfaces__srv__RawCommand_Response__Sequence
{
  audix_interfaces__srv__RawCommand_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} audix_interfaces__srv__RawCommand_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  audix_interfaces__srv__RawCommand_Event__request__MAX_SIZE = 1
};
// response
enum
{
  audix_interfaces__srv__RawCommand_Event__response__MAX_SIZE = 1
};

/// Struct defined in srv/RawCommand in the package audix_interfaces.
typedef struct audix_interfaces__srv__RawCommand_Event
{
  service_msgs__msg__ServiceEventInfo info;
  audix_interfaces__srv__RawCommand_Request__Sequence request;
  audix_interfaces__srv__RawCommand_Response__Sequence response;
} audix_interfaces__srv__RawCommand_Event;

// Struct for a sequence of audix_interfaces__srv__RawCommand_Event.
typedef struct audix_interfaces__srv__RawCommand_Event__Sequence
{
  audix_interfaces__srv__RawCommand_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} audix_interfaces__srv__RawCommand_Event__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // AUDIX_INTERFACES__SRV__DETAIL__RAW_COMMAND__STRUCT_H_
