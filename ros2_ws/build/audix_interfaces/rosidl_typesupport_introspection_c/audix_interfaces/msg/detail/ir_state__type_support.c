// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from audix_interfaces:msg/IrState.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "audix_interfaces/msg/detail/ir_state__rosidl_typesupport_introspection_c.h"
#include "audix_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "audix_interfaces/msg/detail/ir_state__functions.h"
#include "audix_interfaces/msg/detail/ir_state__struct.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/header.h"
// Member `header`
#include "std_msgs/msg/detail/header__rosidl_typesupport_introspection_c.h"
// Member `active`
#include "rosidl_runtime_c/string_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void audix_interfaces__msg__IrState__rosidl_typesupport_introspection_c__IrState_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  audix_interfaces__msg__IrState__init(message_memory);
}

void audix_interfaces__msg__IrState__rosidl_typesupport_introspection_c__IrState_fini_function(void * message_memory)
{
  audix_interfaces__msg__IrState__fini(message_memory);
}

size_t audix_interfaces__msg__IrState__rosidl_typesupport_introspection_c__size_function__IrState__active(
  const void * untyped_member)
{
  const rosidl_runtime_c__String__Sequence * member =
    (const rosidl_runtime_c__String__Sequence *)(untyped_member);
  return member->size;
}

const void * audix_interfaces__msg__IrState__rosidl_typesupport_introspection_c__get_const_function__IrState__active(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__String__Sequence * member =
    (const rosidl_runtime_c__String__Sequence *)(untyped_member);
  return &member->data[index];
}

void * audix_interfaces__msg__IrState__rosidl_typesupport_introspection_c__get_function__IrState__active(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__String__Sequence * member =
    (rosidl_runtime_c__String__Sequence *)(untyped_member);
  return &member->data[index];
}

void audix_interfaces__msg__IrState__rosidl_typesupport_introspection_c__fetch_function__IrState__active(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const rosidl_runtime_c__String * item =
    ((const rosidl_runtime_c__String *)
    audix_interfaces__msg__IrState__rosidl_typesupport_introspection_c__get_const_function__IrState__active(untyped_member, index));
  rosidl_runtime_c__String * value =
    (rosidl_runtime_c__String *)(untyped_value);
  *value = *item;
}

void audix_interfaces__msg__IrState__rosidl_typesupport_introspection_c__assign_function__IrState__active(
  void * untyped_member, size_t index, const void * untyped_value)
{
  rosidl_runtime_c__String * item =
    ((rosidl_runtime_c__String *)
    audix_interfaces__msg__IrState__rosidl_typesupport_introspection_c__get_function__IrState__active(untyped_member, index));
  const rosidl_runtime_c__String * value =
    (const rosidl_runtime_c__String *)(untyped_value);
  *item = *value;
}

bool audix_interfaces__msg__IrState__rosidl_typesupport_introspection_c__resize_function__IrState__active(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__String__Sequence * member =
    (rosidl_runtime_c__String__Sequence *)(untyped_member);
  rosidl_runtime_c__String__Sequence__fini(member);
  return rosidl_runtime_c__String__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember audix_interfaces__msg__IrState__rosidl_typesupport_introspection_c__IrState_message_member_array[8] = {
  {
    "header",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(audix_interfaces__msg__IrState, header),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "front_left",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(audix_interfaces__msg__IrState, front_left),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "front",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(audix_interfaces__msg__IrState, front),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "front_right",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(audix_interfaces__msg__IrState, front_right),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "right",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(audix_interfaces__msg__IrState, right),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "back",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(audix_interfaces__msg__IrState, back),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "left",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(audix_interfaces__msg__IrState, left),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "active",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(audix_interfaces__msg__IrState, active),  // bytes offset in struct
    NULL,  // default value
    audix_interfaces__msg__IrState__rosidl_typesupport_introspection_c__size_function__IrState__active,  // size() function pointer
    audix_interfaces__msg__IrState__rosidl_typesupport_introspection_c__get_const_function__IrState__active,  // get_const(index) function pointer
    audix_interfaces__msg__IrState__rosidl_typesupport_introspection_c__get_function__IrState__active,  // get(index) function pointer
    audix_interfaces__msg__IrState__rosidl_typesupport_introspection_c__fetch_function__IrState__active,  // fetch(index, &value) function pointer
    audix_interfaces__msg__IrState__rosidl_typesupport_introspection_c__assign_function__IrState__active,  // assign(index, value) function pointer
    audix_interfaces__msg__IrState__rosidl_typesupport_introspection_c__resize_function__IrState__active  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers audix_interfaces__msg__IrState__rosidl_typesupport_introspection_c__IrState_message_members = {
  "audix_interfaces__msg",  // message namespace
  "IrState",  // message name
  8,  // number of fields
  sizeof(audix_interfaces__msg__IrState),
  false,  // has_any_key_member_
  audix_interfaces__msg__IrState__rosidl_typesupport_introspection_c__IrState_message_member_array,  // message members
  audix_interfaces__msg__IrState__rosidl_typesupport_introspection_c__IrState_init_function,  // function to initialize message memory (memory has to be allocated)
  audix_interfaces__msg__IrState__rosidl_typesupport_introspection_c__IrState_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t audix_interfaces__msg__IrState__rosidl_typesupport_introspection_c__IrState_message_type_support_handle = {
  0,
  &audix_interfaces__msg__IrState__rosidl_typesupport_introspection_c__IrState_message_members,
  get_message_typesupport_handle_function,
  &audix_interfaces__msg__IrState__get_type_hash,
  &audix_interfaces__msg__IrState__get_type_description,
  &audix_interfaces__msg__IrState__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_audix_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, audix_interfaces, msg, IrState)() {
  audix_interfaces__msg__IrState__rosidl_typesupport_introspection_c__IrState_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, std_msgs, msg, Header)();
  if (!audix_interfaces__msg__IrState__rosidl_typesupport_introspection_c__IrState_message_type_support_handle.typesupport_identifier) {
    audix_interfaces__msg__IrState__rosidl_typesupport_introspection_c__IrState_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &audix_interfaces__msg__IrState__rosidl_typesupport_introspection_c__IrState_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
