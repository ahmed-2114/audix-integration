// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from audix_interfaces:msg/IrState.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "audix_interfaces/msg/ir_state.h"


#ifndef AUDIX_INTERFACES__MSG__DETAIL__IR_STATE__STRUCT_H_
#define AUDIX_INTERFACES__MSG__DETAIL__IR_STATE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"
// Member 'active'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/IrState in the package audix_interfaces.
typedef struct audix_interfaces__msg__IrState
{
  std_msgs__msg__Header header;
  bool front_left;
  bool front;
  bool front_right;
  bool right;
  bool back;
  bool left;
  rosidl_runtime_c__String__Sequence active;
} audix_interfaces__msg__IrState;

// Struct for a sequence of audix_interfaces__msg__IrState.
typedef struct audix_interfaces__msg__IrState__Sequence
{
  audix_interfaces__msg__IrState * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} audix_interfaces__msg__IrState__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // AUDIX_INTERFACES__MSG__DETAIL__IR_STATE__STRUCT_H_
