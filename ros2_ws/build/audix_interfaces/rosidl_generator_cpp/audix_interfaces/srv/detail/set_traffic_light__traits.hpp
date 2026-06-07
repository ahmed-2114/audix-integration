// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from audix_interfaces:srv/SetTrafficLight.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "audix_interfaces/srv/set_traffic_light.hpp"


#ifndef AUDIX_INTERFACES__SRV__DETAIL__SET_TRAFFIC_LIGHT__TRAITS_HPP_
#define AUDIX_INTERFACES__SRV__DETAIL__SET_TRAFFIC_LIGHT__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "audix_interfaces/srv/detail/set_traffic_light__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace audix_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const SetTrafficLight_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: red
  {
    out << "red: ";
    rosidl_generator_traits::value_to_yaml(msg.red, out);
    out << ", ";
  }

  // member: yellow
  {
    out << "yellow: ";
    rosidl_generator_traits::value_to_yaml(msg.yellow, out);
    out << ", ";
  }

  // member: green
  {
    out << "green: ";
    rosidl_generator_traits::value_to_yaml(msg.green, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SetTrafficLight_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: red
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "red: ";
    rosidl_generator_traits::value_to_yaml(msg.red, out);
    out << "\n";
  }

  // member: yellow
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "yellow: ";
    rosidl_generator_traits::value_to_yaml(msg.yellow, out);
    out << "\n";
  }

  // member: green
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "green: ";
    rosidl_generator_traits::value_to_yaml(msg.green, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SetTrafficLight_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace audix_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use audix_interfaces::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const audix_interfaces::srv::SetTrafficLight_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  audix_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use audix_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const audix_interfaces::srv::SetTrafficLight_Request & msg)
{
  return audix_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<audix_interfaces::srv::SetTrafficLight_Request>()
{
  return "audix_interfaces::srv::SetTrafficLight_Request";
}

template<>
inline const char * name<audix_interfaces::srv::SetTrafficLight_Request>()
{
  return "audix_interfaces/srv/SetTrafficLight_Request";
}

template<>
struct has_fixed_size<audix_interfaces::srv::SetTrafficLight_Request>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<audix_interfaces::srv::SetTrafficLight_Request>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<audix_interfaces::srv::SetTrafficLight_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace audix_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const SetTrafficLight_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: ok
  {
    out << "ok: ";
    rosidl_generator_traits::value_to_yaml(msg.ok, out);
    out << ", ";
  }

  // member: message
  {
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SetTrafficLight_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: ok
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "ok: ";
    rosidl_generator_traits::value_to_yaml(msg.ok, out);
    out << "\n";
  }

  // member: message
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SetTrafficLight_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace audix_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use audix_interfaces::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const audix_interfaces::srv::SetTrafficLight_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  audix_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use audix_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const audix_interfaces::srv::SetTrafficLight_Response & msg)
{
  return audix_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<audix_interfaces::srv::SetTrafficLight_Response>()
{
  return "audix_interfaces::srv::SetTrafficLight_Response";
}

template<>
inline const char * name<audix_interfaces::srv::SetTrafficLight_Response>()
{
  return "audix_interfaces/srv/SetTrafficLight_Response";
}

template<>
struct has_fixed_size<audix_interfaces::srv::SetTrafficLight_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<audix_interfaces::srv::SetTrafficLight_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<audix_interfaces::srv::SetTrafficLight_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__traits.hpp"

namespace audix_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const SetTrafficLight_Event & msg,
  std::ostream & out)
{
  out << "{";
  // member: info
  {
    out << "info: ";
    to_flow_style_yaml(msg.info, out);
    out << ", ";
  }

  // member: request
  {
    if (msg.request.size() == 0) {
      out << "request: []";
    } else {
      out << "request: [";
      size_t pending_items = msg.request.size();
      for (auto item : msg.request) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: response
  {
    if (msg.response.size() == 0) {
      out << "response: []";
    } else {
      out << "response: [";
      size_t pending_items = msg.response.size();
      for (auto item : msg.response) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SetTrafficLight_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: info
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "info:\n";
    to_block_style_yaml(msg.info, out, indentation + 2);
  }

  // member: request
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.request.size() == 0) {
      out << "request: []\n";
    } else {
      out << "request:\n";
      for (auto item : msg.request) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }

  // member: response
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.response.size() == 0) {
      out << "response: []\n";
    } else {
      out << "response:\n";
      for (auto item : msg.response) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SetTrafficLight_Event & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace audix_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use audix_interfaces::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const audix_interfaces::srv::SetTrafficLight_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  audix_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use audix_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const audix_interfaces::srv::SetTrafficLight_Event & msg)
{
  return audix_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<audix_interfaces::srv::SetTrafficLight_Event>()
{
  return "audix_interfaces::srv::SetTrafficLight_Event";
}

template<>
inline const char * name<audix_interfaces::srv::SetTrafficLight_Event>()
{
  return "audix_interfaces/srv/SetTrafficLight_Event";
}

template<>
struct has_fixed_size<audix_interfaces::srv::SetTrafficLight_Event>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<audix_interfaces::srv::SetTrafficLight_Event>
  : std::integral_constant<bool, has_bounded_size<audix_interfaces::srv::SetTrafficLight_Request>::value && has_bounded_size<audix_interfaces::srv::SetTrafficLight_Response>::value && has_bounded_size<service_msgs::msg::ServiceEventInfo>::value> {};

template<>
struct is_message<audix_interfaces::srv::SetTrafficLight_Event>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<audix_interfaces::srv::SetTrafficLight>()
{
  return "audix_interfaces::srv::SetTrafficLight";
}

template<>
inline const char * name<audix_interfaces::srv::SetTrafficLight>()
{
  return "audix_interfaces/srv/SetTrafficLight";
}

template<>
struct has_fixed_size<audix_interfaces::srv::SetTrafficLight>
  : std::integral_constant<
    bool,
    has_fixed_size<audix_interfaces::srv::SetTrafficLight_Request>::value &&
    has_fixed_size<audix_interfaces::srv::SetTrafficLight_Response>::value
  >
{
};

template<>
struct has_bounded_size<audix_interfaces::srv::SetTrafficLight>
  : std::integral_constant<
    bool,
    has_bounded_size<audix_interfaces::srv::SetTrafficLight_Request>::value &&
    has_bounded_size<audix_interfaces::srv::SetTrafficLight_Response>::value
  >
{
};

template<>
struct is_service<audix_interfaces::srv::SetTrafficLight>
  : std::true_type
{
};

template<>
struct is_service_request<audix_interfaces::srv::SetTrafficLight_Request>
  : std::true_type
{
};

template<>
struct is_service_response<audix_interfaces::srv::SetTrafficLight_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // AUDIX_INTERFACES__SRV__DETAIL__SET_TRAFFIC_LIGHT__TRAITS_HPP_
