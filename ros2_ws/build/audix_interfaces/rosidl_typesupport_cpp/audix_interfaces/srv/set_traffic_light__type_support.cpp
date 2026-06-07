// generated from rosidl_typesupport_cpp/resource/idl__type_support.cpp.em
// with input from audix_interfaces:srv/SetTrafficLight.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "audix_interfaces/srv/detail/set_traffic_light__functions.h"
#include "audix_interfaces/srv/detail/set_traffic_light__struct.hpp"
#include "rosidl_typesupport_cpp/identifier.hpp"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
#include "rosidl_typesupport_cpp/visibility_control.h"
#include "rosidl_typesupport_interface/macros.h"

namespace audix_interfaces
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _SetTrafficLight_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _SetTrafficLight_Request_type_support_ids_t;

static const _SetTrafficLight_Request_type_support_ids_t _SetTrafficLight_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _SetTrafficLight_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _SetTrafficLight_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _SetTrafficLight_Request_type_support_symbol_names_t _SetTrafficLight_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, audix_interfaces, srv, SetTrafficLight_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, audix_interfaces, srv, SetTrafficLight_Request)),
  }
};

typedef struct _SetTrafficLight_Request_type_support_data_t
{
  void * data[2];
} _SetTrafficLight_Request_type_support_data_t;

static _SetTrafficLight_Request_type_support_data_t _SetTrafficLight_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _SetTrafficLight_Request_message_typesupport_map = {
  2,
  "audix_interfaces",
  &_SetTrafficLight_Request_message_typesupport_ids.typesupport_identifier[0],
  &_SetTrafficLight_Request_message_typesupport_symbol_names.symbol_name[0],
  &_SetTrafficLight_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t SetTrafficLight_Request_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_SetTrafficLight_Request_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &audix_interfaces__srv__SetTrafficLight_Request__get_type_hash,
  &audix_interfaces__srv__SetTrafficLight_Request__get_type_description,
  &audix_interfaces__srv__SetTrafficLight_Request__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace audix_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<audix_interfaces::srv::SetTrafficLight_Request>()
{
  return &::audix_interfaces::srv::rosidl_typesupport_cpp::SetTrafficLight_Request_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, audix_interfaces, srv, SetTrafficLight_Request)() {
  return get_message_type_support_handle<audix_interfaces::srv::SetTrafficLight_Request>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "audix_interfaces/srv/detail/set_traffic_light__functions.h"
// already included above
// #include "audix_interfaces/srv/detail/set_traffic_light__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace audix_interfaces
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _SetTrafficLight_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _SetTrafficLight_Response_type_support_ids_t;

static const _SetTrafficLight_Response_type_support_ids_t _SetTrafficLight_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _SetTrafficLight_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _SetTrafficLight_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _SetTrafficLight_Response_type_support_symbol_names_t _SetTrafficLight_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, audix_interfaces, srv, SetTrafficLight_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, audix_interfaces, srv, SetTrafficLight_Response)),
  }
};

typedef struct _SetTrafficLight_Response_type_support_data_t
{
  void * data[2];
} _SetTrafficLight_Response_type_support_data_t;

static _SetTrafficLight_Response_type_support_data_t _SetTrafficLight_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _SetTrafficLight_Response_message_typesupport_map = {
  2,
  "audix_interfaces",
  &_SetTrafficLight_Response_message_typesupport_ids.typesupport_identifier[0],
  &_SetTrafficLight_Response_message_typesupport_symbol_names.symbol_name[0],
  &_SetTrafficLight_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t SetTrafficLight_Response_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_SetTrafficLight_Response_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &audix_interfaces__srv__SetTrafficLight_Response__get_type_hash,
  &audix_interfaces__srv__SetTrafficLight_Response__get_type_description,
  &audix_interfaces__srv__SetTrafficLight_Response__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace audix_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<audix_interfaces::srv::SetTrafficLight_Response>()
{
  return &::audix_interfaces::srv::rosidl_typesupport_cpp::SetTrafficLight_Response_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, audix_interfaces, srv, SetTrafficLight_Response)() {
  return get_message_type_support_handle<audix_interfaces::srv::SetTrafficLight_Response>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "audix_interfaces/srv/detail/set_traffic_light__functions.h"
// already included above
// #include "audix_interfaces/srv/detail/set_traffic_light__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace audix_interfaces
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _SetTrafficLight_Event_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _SetTrafficLight_Event_type_support_ids_t;

static const _SetTrafficLight_Event_type_support_ids_t _SetTrafficLight_Event_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _SetTrafficLight_Event_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _SetTrafficLight_Event_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _SetTrafficLight_Event_type_support_symbol_names_t _SetTrafficLight_Event_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, audix_interfaces, srv, SetTrafficLight_Event)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, audix_interfaces, srv, SetTrafficLight_Event)),
  }
};

typedef struct _SetTrafficLight_Event_type_support_data_t
{
  void * data[2];
} _SetTrafficLight_Event_type_support_data_t;

static _SetTrafficLight_Event_type_support_data_t _SetTrafficLight_Event_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _SetTrafficLight_Event_message_typesupport_map = {
  2,
  "audix_interfaces",
  &_SetTrafficLight_Event_message_typesupport_ids.typesupport_identifier[0],
  &_SetTrafficLight_Event_message_typesupport_symbol_names.symbol_name[0],
  &_SetTrafficLight_Event_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t SetTrafficLight_Event_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_SetTrafficLight_Event_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &audix_interfaces__srv__SetTrafficLight_Event__get_type_hash,
  &audix_interfaces__srv__SetTrafficLight_Event__get_type_description,
  &audix_interfaces__srv__SetTrafficLight_Event__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace audix_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<audix_interfaces::srv::SetTrafficLight_Event>()
{
  return &::audix_interfaces::srv::rosidl_typesupport_cpp::SetTrafficLight_Event_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, audix_interfaces, srv, SetTrafficLight_Event)() {
  return get_message_type_support_handle<audix_interfaces::srv::SetTrafficLight_Event>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
#include "rosidl_runtime_c/service_type_support_struct.h"
#include "rosidl_typesupport_cpp/service_type_support.hpp"
// already included above
// #include "audix_interfaces/srv/detail/set_traffic_light__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_cpp/service_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace audix_interfaces
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _SetTrafficLight_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _SetTrafficLight_type_support_ids_t;

static const _SetTrafficLight_type_support_ids_t _SetTrafficLight_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _SetTrafficLight_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _SetTrafficLight_type_support_symbol_names_t;
#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _SetTrafficLight_type_support_symbol_names_t _SetTrafficLight_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, audix_interfaces, srv, SetTrafficLight)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, audix_interfaces, srv, SetTrafficLight)),
  }
};

typedef struct _SetTrafficLight_type_support_data_t
{
  void * data[2];
} _SetTrafficLight_type_support_data_t;

static _SetTrafficLight_type_support_data_t _SetTrafficLight_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _SetTrafficLight_service_typesupport_map = {
  2,
  "audix_interfaces",
  &_SetTrafficLight_service_typesupport_ids.typesupport_identifier[0],
  &_SetTrafficLight_service_typesupport_symbol_names.symbol_name[0],
  &_SetTrafficLight_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t SetTrafficLight_service_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_SetTrafficLight_service_typesupport_map),
  ::rosidl_typesupport_cpp::get_service_typesupport_handle_function,
  ::rosidl_typesupport_cpp::get_message_type_support_handle<audix_interfaces::srv::SetTrafficLight_Request>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<audix_interfaces::srv::SetTrafficLight_Response>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<audix_interfaces::srv::SetTrafficLight_Event>(),
  &::rosidl_typesupport_cpp::service_create_event_message<audix_interfaces::srv::SetTrafficLight>,
  &::rosidl_typesupport_cpp::service_destroy_event_message<audix_interfaces::srv::SetTrafficLight>,
  &audix_interfaces__srv__SetTrafficLight__get_type_hash,
  &audix_interfaces__srv__SetTrafficLight__get_type_description,
  &audix_interfaces__srv__SetTrafficLight__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace audix_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
get_service_type_support_handle<audix_interfaces::srv::SetTrafficLight>()
{
  return &::audix_interfaces::srv::rosidl_typesupport_cpp::SetTrafficLight_service_type_support_handle;
}

}  // namespace rosidl_typesupport_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_cpp, audix_interfaces, srv, SetTrafficLight)() {
  return ::rosidl_typesupport_cpp::get_service_type_support_handle<audix_interfaces::srv::SetTrafficLight>();
}

#ifdef __cplusplus
}
#endif
