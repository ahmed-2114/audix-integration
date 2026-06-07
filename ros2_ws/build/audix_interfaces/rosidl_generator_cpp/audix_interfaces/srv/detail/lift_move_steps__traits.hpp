// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from audix_interfaces:srv/LiftMoveSteps.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "audix_interfaces/srv/lift_move_steps.hpp"


#ifndef AUDIX_INTERFACES__SRV__DETAIL__LIFT_MOVE_STEPS__TRAITS_HPP_
#define AUDIX_INTERFACES__SRV__DETAIL__LIFT_MOVE_STEPS__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "audix_interfaces/srv/detail/lift_move_steps__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace audix_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const LiftMoveSteps_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: steps
  {
    out << "steps: ";
    rosidl_generator_traits::value_to_yaml(msg.steps, out);
    out << ", ";
  }

  // member: direction
  {
    out << "direction: ";
    rosidl_generator_traits::value_to_yaml(msg.direction, out);
    out << ", ";
  }

  // member: speed_sps
  {
    out << "speed_sps: ";
    rosidl_generator_traits::value_to_yaml(msg.speed_sps, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const LiftMoveSteps_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: steps
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "steps: ";
    rosidl_generator_traits::value_to_yaml(msg.steps, out);
    out << "\n";
  }

  // member: direction
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "direction: ";
    rosidl_generator_traits::value_to_yaml(msg.direction, out);
    out << "\n";
  }

  // member: speed_sps
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "speed_sps: ";
    rosidl_generator_traits::value_to_yaml(msg.speed_sps, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const LiftMoveSteps_Request & msg, bool use_flow_style = false)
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
  const audix_interfaces::srv::LiftMoveSteps_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  audix_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use audix_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const audix_interfaces::srv::LiftMoveSteps_Request & msg)
{
  return audix_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<audix_interfaces::srv::LiftMoveSteps_Request>()
{
  return "audix_interfaces::srv::LiftMoveSteps_Request";
}

template<>
inline const char * name<audix_interfaces::srv::LiftMoveSteps_Request>()
{
  return "audix_interfaces/srv/LiftMoveSteps_Request";
}

template<>
struct has_fixed_size<audix_interfaces::srv::LiftMoveSteps_Request>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<audix_interfaces::srv::LiftMoveSteps_Request>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<audix_interfaces::srv::LiftMoveSteps_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace audix_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const LiftMoveSteps_Response & msg,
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
    out << ", ";
  }

  // member: start_position_steps
  {
    out << "start_position_steps: ";
    rosidl_generator_traits::value_to_yaml(msg.start_position_steps, out);
    out << ", ";
  }

  // member: end_position_steps
  {
    out << "end_position_steps: ";
    rosidl_generator_traits::value_to_yaml(msg.end_position_steps, out);
    out << ", ";
  }

  // member: delta_steps
  {
    out << "delta_steps: ";
    rosidl_generator_traits::value_to_yaml(msg.delta_steps, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const LiftMoveSteps_Response & msg,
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

  // member: start_position_steps
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "start_position_steps: ";
    rosidl_generator_traits::value_to_yaml(msg.start_position_steps, out);
    out << "\n";
  }

  // member: end_position_steps
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "end_position_steps: ";
    rosidl_generator_traits::value_to_yaml(msg.end_position_steps, out);
    out << "\n";
  }

  // member: delta_steps
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "delta_steps: ";
    rosidl_generator_traits::value_to_yaml(msg.delta_steps, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const LiftMoveSteps_Response & msg, bool use_flow_style = false)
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
  const audix_interfaces::srv::LiftMoveSteps_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  audix_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use audix_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const audix_interfaces::srv::LiftMoveSteps_Response & msg)
{
  return audix_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<audix_interfaces::srv::LiftMoveSteps_Response>()
{
  return "audix_interfaces::srv::LiftMoveSteps_Response";
}

template<>
inline const char * name<audix_interfaces::srv::LiftMoveSteps_Response>()
{
  return "audix_interfaces/srv/LiftMoveSteps_Response";
}

template<>
struct has_fixed_size<audix_interfaces::srv::LiftMoveSteps_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<audix_interfaces::srv::LiftMoveSteps_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<audix_interfaces::srv::LiftMoveSteps_Response>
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
  const LiftMoveSteps_Event & msg,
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
  const LiftMoveSteps_Event & msg,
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

inline std::string to_yaml(const LiftMoveSteps_Event & msg, bool use_flow_style = false)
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
  const audix_interfaces::srv::LiftMoveSteps_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  audix_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use audix_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const audix_interfaces::srv::LiftMoveSteps_Event & msg)
{
  return audix_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<audix_interfaces::srv::LiftMoveSteps_Event>()
{
  return "audix_interfaces::srv::LiftMoveSteps_Event";
}

template<>
inline const char * name<audix_interfaces::srv::LiftMoveSteps_Event>()
{
  return "audix_interfaces/srv/LiftMoveSteps_Event";
}

template<>
struct has_fixed_size<audix_interfaces::srv::LiftMoveSteps_Event>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<audix_interfaces::srv::LiftMoveSteps_Event>
  : std::integral_constant<bool, has_bounded_size<audix_interfaces::srv::LiftMoveSteps_Request>::value && has_bounded_size<audix_interfaces::srv::LiftMoveSteps_Response>::value && has_bounded_size<service_msgs::msg::ServiceEventInfo>::value> {};

template<>
struct is_message<audix_interfaces::srv::LiftMoveSteps_Event>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<audix_interfaces::srv::LiftMoveSteps>()
{
  return "audix_interfaces::srv::LiftMoveSteps";
}

template<>
inline const char * name<audix_interfaces::srv::LiftMoveSteps>()
{
  return "audix_interfaces/srv/LiftMoveSteps";
}

template<>
struct has_fixed_size<audix_interfaces::srv::LiftMoveSteps>
  : std::integral_constant<
    bool,
    has_fixed_size<audix_interfaces::srv::LiftMoveSteps_Request>::value &&
    has_fixed_size<audix_interfaces::srv::LiftMoveSteps_Response>::value
  >
{
};

template<>
struct has_bounded_size<audix_interfaces::srv::LiftMoveSteps>
  : std::integral_constant<
    bool,
    has_bounded_size<audix_interfaces::srv::LiftMoveSteps_Request>::value &&
    has_bounded_size<audix_interfaces::srv::LiftMoveSteps_Response>::value
  >
{
};

template<>
struct is_service<audix_interfaces::srv::LiftMoveSteps>
  : std::true_type
{
};

template<>
struct is_service_request<audix_interfaces::srv::LiftMoveSteps_Request>
  : std::true_type
{
};

template<>
struct is_service_response<audix_interfaces::srv::LiftMoveSteps_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // AUDIX_INTERFACES__SRV__DETAIL__LIFT_MOVE_STEPS__TRAITS_HPP_
