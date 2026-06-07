// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from audix_interfaces:action/MoveSegment.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "audix_interfaces/action/move_segment.hpp"


#ifndef AUDIX_INTERFACES__ACTION__DETAIL__MOVE_SEGMENT__TRAITS_HPP_
#define AUDIX_INTERFACES__ACTION__DETAIL__MOVE_SEGMENT__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "audix_interfaces/action/detail/move_segment__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace audix_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const MoveSegment_Goal & msg,
  std::ostream & out)
{
  out << "{";
  // member: angle_deg
  {
    out << "angle_deg: ";
    rosidl_generator_traits::value_to_yaml(msg.angle_deg, out);
    out << ", ";
  }

  // member: distance_m
  {
    out << "distance_m: ";
    rosidl_generator_traits::value_to_yaml(msg.distance_m, out);
    out << ", ";
  }

  // member: heading_deg
  {
    out << "heading_deg: ";
    rosidl_generator_traits::value_to_yaml(msg.heading_deg, out);
    out << ", ";
  }

  // member: timeout_s
  {
    out << "timeout_s: ";
    rosidl_generator_traits::value_to_yaml(msg.timeout_s, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const MoveSegment_Goal & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: angle_deg
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "angle_deg: ";
    rosidl_generator_traits::value_to_yaml(msg.angle_deg, out);
    out << "\n";
  }

  // member: distance_m
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "distance_m: ";
    rosidl_generator_traits::value_to_yaml(msg.distance_m, out);
    out << "\n";
  }

  // member: heading_deg
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "heading_deg: ";
    rosidl_generator_traits::value_to_yaml(msg.heading_deg, out);
    out << "\n";
  }

  // member: timeout_s
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "timeout_s: ";
    rosidl_generator_traits::value_to_yaml(msg.timeout_s, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const MoveSegment_Goal & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace audix_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use audix_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const audix_interfaces::action::MoveSegment_Goal & msg,
  std::ostream & out, size_t indentation = 0)
{
  audix_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use audix_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const audix_interfaces::action::MoveSegment_Goal & msg)
{
  return audix_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<audix_interfaces::action::MoveSegment_Goal>()
{
  return "audix_interfaces::action::MoveSegment_Goal";
}

template<>
inline const char * name<audix_interfaces::action::MoveSegment_Goal>()
{
  return "audix_interfaces/action/MoveSegment_Goal";
}

template<>
struct has_fixed_size<audix_interfaces::action::MoveSegment_Goal>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<audix_interfaces::action::MoveSegment_Goal>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<audix_interfaces::action::MoveSegment_Goal>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace audix_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const MoveSegment_Result & msg,
  std::ostream & out)
{
  out << "{";
  // member: ok
  {
    out << "ok: ";
    rosidl_generator_traits::value_to_yaml(msg.ok, out);
    out << ", ";
  }

  // member: result
  {
    out << "result: ";
    rosidl_generator_traits::value_to_yaml(msg.result, out);
    out << ", ";
  }

  // member: message
  {
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
    out << ", ";
  }

  // member: forward_cm
  {
    out << "forward_cm: ";
    rosidl_generator_traits::value_to_yaml(msg.forward_cm, out);
    out << ", ";
  }

  // member: strafe_cm
  {
    out << "strafe_cm: ";
    rosidl_generator_traits::value_to_yaml(msg.strafe_cm, out);
    out << ", ";
  }

  // member: heading_deg
  {
    out << "heading_deg: ";
    rosidl_generator_traits::value_to_yaml(msg.heading_deg, out);
    out << ", ";
  }

  // member: raw_json
  {
    out << "raw_json: ";
    rosidl_generator_traits::value_to_yaml(msg.raw_json, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const MoveSegment_Result & msg,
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

  // member: result
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "result: ";
    rosidl_generator_traits::value_to_yaml(msg.result, out);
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

  // member: forward_cm
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "forward_cm: ";
    rosidl_generator_traits::value_to_yaml(msg.forward_cm, out);
    out << "\n";
  }

  // member: strafe_cm
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "strafe_cm: ";
    rosidl_generator_traits::value_to_yaml(msg.strafe_cm, out);
    out << "\n";
  }

  // member: heading_deg
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "heading_deg: ";
    rosidl_generator_traits::value_to_yaml(msg.heading_deg, out);
    out << "\n";
  }

  // member: raw_json
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "raw_json: ";
    rosidl_generator_traits::value_to_yaml(msg.raw_json, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const MoveSegment_Result & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace audix_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use audix_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const audix_interfaces::action::MoveSegment_Result & msg,
  std::ostream & out, size_t indentation = 0)
{
  audix_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use audix_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const audix_interfaces::action::MoveSegment_Result & msg)
{
  return audix_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<audix_interfaces::action::MoveSegment_Result>()
{
  return "audix_interfaces::action::MoveSegment_Result";
}

template<>
inline const char * name<audix_interfaces::action::MoveSegment_Result>()
{
  return "audix_interfaces/action/MoveSegment_Result";
}

template<>
struct has_fixed_size<audix_interfaces::action::MoveSegment_Result>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<audix_interfaces::action::MoveSegment_Result>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<audix_interfaces::action::MoveSegment_Result>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace audix_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const MoveSegment_Feedback & msg,
  std::ostream & out)
{
  out << "{";
  // member: elapsed_s
  {
    out << "elapsed_s: ";
    rosidl_generator_traits::value_to_yaml(msg.elapsed_s, out);
    out << ", ";
  }

  // member: forward_cm
  {
    out << "forward_cm: ";
    rosidl_generator_traits::value_to_yaml(msg.forward_cm, out);
    out << ", ";
  }

  // member: strafe_cm
  {
    out << "strafe_cm: ";
    rosidl_generator_traits::value_to_yaml(msg.strafe_cm, out);
    out << ", ";
  }

  // member: heading_deg
  {
    out << "heading_deg: ";
    rosidl_generator_traits::value_to_yaml(msg.heading_deg, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const MoveSegment_Feedback & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: elapsed_s
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "elapsed_s: ";
    rosidl_generator_traits::value_to_yaml(msg.elapsed_s, out);
    out << "\n";
  }

  // member: forward_cm
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "forward_cm: ";
    rosidl_generator_traits::value_to_yaml(msg.forward_cm, out);
    out << "\n";
  }

  // member: strafe_cm
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "strafe_cm: ";
    rosidl_generator_traits::value_to_yaml(msg.strafe_cm, out);
    out << "\n";
  }

  // member: heading_deg
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "heading_deg: ";
    rosidl_generator_traits::value_to_yaml(msg.heading_deg, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const MoveSegment_Feedback & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace audix_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use audix_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const audix_interfaces::action::MoveSegment_Feedback & msg,
  std::ostream & out, size_t indentation = 0)
{
  audix_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use audix_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const audix_interfaces::action::MoveSegment_Feedback & msg)
{
  return audix_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<audix_interfaces::action::MoveSegment_Feedback>()
{
  return "audix_interfaces::action::MoveSegment_Feedback";
}

template<>
inline const char * name<audix_interfaces::action::MoveSegment_Feedback>()
{
  return "audix_interfaces/action/MoveSegment_Feedback";
}

template<>
struct has_fixed_size<audix_interfaces::action::MoveSegment_Feedback>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<audix_interfaces::action::MoveSegment_Feedback>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<audix_interfaces::action::MoveSegment_Feedback>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__traits.hpp"
// Member 'goal'
#include "audix_interfaces/action/detail/move_segment__traits.hpp"

namespace audix_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const MoveSegment_SendGoal_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: goal_id
  {
    out << "goal_id: ";
    to_flow_style_yaml(msg.goal_id, out);
    out << ", ";
  }

  // member: goal
  {
    out << "goal: ";
    to_flow_style_yaml(msg.goal, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const MoveSegment_SendGoal_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: goal_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "goal_id:\n";
    to_block_style_yaml(msg.goal_id, out, indentation + 2);
  }

  // member: goal
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "goal:\n";
    to_block_style_yaml(msg.goal, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const MoveSegment_SendGoal_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace audix_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use audix_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const audix_interfaces::action::MoveSegment_SendGoal_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  audix_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use audix_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const audix_interfaces::action::MoveSegment_SendGoal_Request & msg)
{
  return audix_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<audix_interfaces::action::MoveSegment_SendGoal_Request>()
{
  return "audix_interfaces::action::MoveSegment_SendGoal_Request";
}

template<>
inline const char * name<audix_interfaces::action::MoveSegment_SendGoal_Request>()
{
  return "audix_interfaces/action/MoveSegment_SendGoal_Request";
}

template<>
struct has_fixed_size<audix_interfaces::action::MoveSegment_SendGoal_Request>
  : std::integral_constant<bool, has_fixed_size<audix_interfaces::action::MoveSegment_Goal>::value && has_fixed_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct has_bounded_size<audix_interfaces::action::MoveSegment_SendGoal_Request>
  : std::integral_constant<bool, has_bounded_size<audix_interfaces::action::MoveSegment_Goal>::value && has_bounded_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct is_message<audix_interfaces::action::MoveSegment_SendGoal_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__traits.hpp"

namespace audix_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const MoveSegment_SendGoal_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: accepted
  {
    out << "accepted: ";
    rosidl_generator_traits::value_to_yaml(msg.accepted, out);
    out << ", ";
  }

  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const MoveSegment_SendGoal_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: accepted
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "accepted: ";
    rosidl_generator_traits::value_to_yaml(msg.accepted, out);
    out << "\n";
  }

  // member: stamp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "stamp:\n";
    to_block_style_yaml(msg.stamp, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const MoveSegment_SendGoal_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace audix_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use audix_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const audix_interfaces::action::MoveSegment_SendGoal_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  audix_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use audix_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const audix_interfaces::action::MoveSegment_SendGoal_Response & msg)
{
  return audix_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<audix_interfaces::action::MoveSegment_SendGoal_Response>()
{
  return "audix_interfaces::action::MoveSegment_SendGoal_Response";
}

template<>
inline const char * name<audix_interfaces::action::MoveSegment_SendGoal_Response>()
{
  return "audix_interfaces/action/MoveSegment_SendGoal_Response";
}

template<>
struct has_fixed_size<audix_interfaces::action::MoveSegment_SendGoal_Response>
  : std::integral_constant<bool, has_fixed_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct has_bounded_size<audix_interfaces::action::MoveSegment_SendGoal_Response>
  : std::integral_constant<bool, has_bounded_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct is_message<audix_interfaces::action::MoveSegment_SendGoal_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__traits.hpp"

namespace audix_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const MoveSegment_SendGoal_Event & msg,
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
  const MoveSegment_SendGoal_Event & msg,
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

inline std::string to_yaml(const MoveSegment_SendGoal_Event & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace audix_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use audix_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const audix_interfaces::action::MoveSegment_SendGoal_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  audix_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use audix_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const audix_interfaces::action::MoveSegment_SendGoal_Event & msg)
{
  return audix_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<audix_interfaces::action::MoveSegment_SendGoal_Event>()
{
  return "audix_interfaces::action::MoveSegment_SendGoal_Event";
}

template<>
inline const char * name<audix_interfaces::action::MoveSegment_SendGoal_Event>()
{
  return "audix_interfaces/action/MoveSegment_SendGoal_Event";
}

template<>
struct has_fixed_size<audix_interfaces::action::MoveSegment_SendGoal_Event>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<audix_interfaces::action::MoveSegment_SendGoal_Event>
  : std::integral_constant<bool, has_bounded_size<audix_interfaces::action::MoveSegment_SendGoal_Request>::value && has_bounded_size<audix_interfaces::action::MoveSegment_SendGoal_Response>::value && has_bounded_size<service_msgs::msg::ServiceEventInfo>::value> {};

template<>
struct is_message<audix_interfaces::action::MoveSegment_SendGoal_Event>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<audix_interfaces::action::MoveSegment_SendGoal>()
{
  return "audix_interfaces::action::MoveSegment_SendGoal";
}

template<>
inline const char * name<audix_interfaces::action::MoveSegment_SendGoal>()
{
  return "audix_interfaces/action/MoveSegment_SendGoal";
}

template<>
struct has_fixed_size<audix_interfaces::action::MoveSegment_SendGoal>
  : std::integral_constant<
    bool,
    has_fixed_size<audix_interfaces::action::MoveSegment_SendGoal_Request>::value &&
    has_fixed_size<audix_interfaces::action::MoveSegment_SendGoal_Response>::value
  >
{
};

template<>
struct has_bounded_size<audix_interfaces::action::MoveSegment_SendGoal>
  : std::integral_constant<
    bool,
    has_bounded_size<audix_interfaces::action::MoveSegment_SendGoal_Request>::value &&
    has_bounded_size<audix_interfaces::action::MoveSegment_SendGoal_Response>::value
  >
{
};

template<>
struct is_service<audix_interfaces::action::MoveSegment_SendGoal>
  : std::true_type
{
};

template<>
struct is_service_request<audix_interfaces::action::MoveSegment_SendGoal_Request>
  : std::true_type
{
};

template<>
struct is_service_response<audix_interfaces::action::MoveSegment_SendGoal_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__traits.hpp"

namespace audix_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const MoveSegment_GetResult_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: goal_id
  {
    out << "goal_id: ";
    to_flow_style_yaml(msg.goal_id, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const MoveSegment_GetResult_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: goal_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "goal_id:\n";
    to_block_style_yaml(msg.goal_id, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const MoveSegment_GetResult_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace audix_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use audix_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const audix_interfaces::action::MoveSegment_GetResult_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  audix_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use audix_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const audix_interfaces::action::MoveSegment_GetResult_Request & msg)
{
  return audix_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<audix_interfaces::action::MoveSegment_GetResult_Request>()
{
  return "audix_interfaces::action::MoveSegment_GetResult_Request";
}

template<>
inline const char * name<audix_interfaces::action::MoveSegment_GetResult_Request>()
{
  return "audix_interfaces/action/MoveSegment_GetResult_Request";
}

template<>
struct has_fixed_size<audix_interfaces::action::MoveSegment_GetResult_Request>
  : std::integral_constant<bool, has_fixed_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct has_bounded_size<audix_interfaces::action::MoveSegment_GetResult_Request>
  : std::integral_constant<bool, has_bounded_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct is_message<audix_interfaces::action::MoveSegment_GetResult_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'result'
// already included above
// #include "audix_interfaces/action/detail/move_segment__traits.hpp"

namespace audix_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const MoveSegment_GetResult_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: status
  {
    out << "status: ";
    rosidl_generator_traits::value_to_yaml(msg.status, out);
    out << ", ";
  }

  // member: result
  {
    out << "result: ";
    to_flow_style_yaml(msg.result, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const MoveSegment_GetResult_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "status: ";
    rosidl_generator_traits::value_to_yaml(msg.status, out);
    out << "\n";
  }

  // member: result
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "result:\n";
    to_block_style_yaml(msg.result, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const MoveSegment_GetResult_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace audix_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use audix_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const audix_interfaces::action::MoveSegment_GetResult_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  audix_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use audix_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const audix_interfaces::action::MoveSegment_GetResult_Response & msg)
{
  return audix_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<audix_interfaces::action::MoveSegment_GetResult_Response>()
{
  return "audix_interfaces::action::MoveSegment_GetResult_Response";
}

template<>
inline const char * name<audix_interfaces::action::MoveSegment_GetResult_Response>()
{
  return "audix_interfaces/action/MoveSegment_GetResult_Response";
}

template<>
struct has_fixed_size<audix_interfaces::action::MoveSegment_GetResult_Response>
  : std::integral_constant<bool, has_fixed_size<audix_interfaces::action::MoveSegment_Result>::value> {};

template<>
struct has_bounded_size<audix_interfaces::action::MoveSegment_GetResult_Response>
  : std::integral_constant<bool, has_bounded_size<audix_interfaces::action::MoveSegment_Result>::value> {};

template<>
struct is_message<audix_interfaces::action::MoveSegment_GetResult_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'info'
// already included above
// #include "service_msgs/msg/detail/service_event_info__traits.hpp"

namespace audix_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const MoveSegment_GetResult_Event & msg,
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
  const MoveSegment_GetResult_Event & msg,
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

inline std::string to_yaml(const MoveSegment_GetResult_Event & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace audix_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use audix_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const audix_interfaces::action::MoveSegment_GetResult_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  audix_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use audix_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const audix_interfaces::action::MoveSegment_GetResult_Event & msg)
{
  return audix_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<audix_interfaces::action::MoveSegment_GetResult_Event>()
{
  return "audix_interfaces::action::MoveSegment_GetResult_Event";
}

template<>
inline const char * name<audix_interfaces::action::MoveSegment_GetResult_Event>()
{
  return "audix_interfaces/action/MoveSegment_GetResult_Event";
}

template<>
struct has_fixed_size<audix_interfaces::action::MoveSegment_GetResult_Event>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<audix_interfaces::action::MoveSegment_GetResult_Event>
  : std::integral_constant<bool, has_bounded_size<audix_interfaces::action::MoveSegment_GetResult_Request>::value && has_bounded_size<audix_interfaces::action::MoveSegment_GetResult_Response>::value && has_bounded_size<service_msgs::msg::ServiceEventInfo>::value> {};

template<>
struct is_message<audix_interfaces::action::MoveSegment_GetResult_Event>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<audix_interfaces::action::MoveSegment_GetResult>()
{
  return "audix_interfaces::action::MoveSegment_GetResult";
}

template<>
inline const char * name<audix_interfaces::action::MoveSegment_GetResult>()
{
  return "audix_interfaces/action/MoveSegment_GetResult";
}

template<>
struct has_fixed_size<audix_interfaces::action::MoveSegment_GetResult>
  : std::integral_constant<
    bool,
    has_fixed_size<audix_interfaces::action::MoveSegment_GetResult_Request>::value &&
    has_fixed_size<audix_interfaces::action::MoveSegment_GetResult_Response>::value
  >
{
};

template<>
struct has_bounded_size<audix_interfaces::action::MoveSegment_GetResult>
  : std::integral_constant<
    bool,
    has_bounded_size<audix_interfaces::action::MoveSegment_GetResult_Request>::value &&
    has_bounded_size<audix_interfaces::action::MoveSegment_GetResult_Response>::value
  >
{
};

template<>
struct is_service<audix_interfaces::action::MoveSegment_GetResult>
  : std::true_type
{
};

template<>
struct is_service_request<audix_interfaces::action::MoveSegment_GetResult_Request>
  : std::true_type
{
};

template<>
struct is_service_response<audix_interfaces::action::MoveSegment_GetResult_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__traits.hpp"
// Member 'feedback'
// already included above
// #include "audix_interfaces/action/detail/move_segment__traits.hpp"

namespace audix_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const MoveSegment_FeedbackMessage & msg,
  std::ostream & out)
{
  out << "{";
  // member: goal_id
  {
    out << "goal_id: ";
    to_flow_style_yaml(msg.goal_id, out);
    out << ", ";
  }

  // member: feedback
  {
    out << "feedback: ";
    to_flow_style_yaml(msg.feedback, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const MoveSegment_FeedbackMessage & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: goal_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "goal_id:\n";
    to_block_style_yaml(msg.goal_id, out, indentation + 2);
  }

  // member: feedback
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "feedback:\n";
    to_block_style_yaml(msg.feedback, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const MoveSegment_FeedbackMessage & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace audix_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use audix_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const audix_interfaces::action::MoveSegment_FeedbackMessage & msg,
  std::ostream & out, size_t indentation = 0)
{
  audix_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use audix_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const audix_interfaces::action::MoveSegment_FeedbackMessage & msg)
{
  return audix_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<audix_interfaces::action::MoveSegment_FeedbackMessage>()
{
  return "audix_interfaces::action::MoveSegment_FeedbackMessage";
}

template<>
inline const char * name<audix_interfaces::action::MoveSegment_FeedbackMessage>()
{
  return "audix_interfaces/action/MoveSegment_FeedbackMessage";
}

template<>
struct has_fixed_size<audix_interfaces::action::MoveSegment_FeedbackMessage>
  : std::integral_constant<bool, has_fixed_size<audix_interfaces::action::MoveSegment_Feedback>::value && has_fixed_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct has_bounded_size<audix_interfaces::action::MoveSegment_FeedbackMessage>
  : std::integral_constant<bool, has_bounded_size<audix_interfaces::action::MoveSegment_Feedback>::value && has_bounded_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct is_message<audix_interfaces::action::MoveSegment_FeedbackMessage>
  : std::true_type {};

}  // namespace rosidl_generator_traits


namespace rosidl_generator_traits
{

template<>
struct is_action<audix_interfaces::action::MoveSegment>
  : std::true_type
{
};

template<>
struct is_action_goal<audix_interfaces::action::MoveSegment_Goal>
  : std::true_type
{
};

template<>
struct is_action_result<audix_interfaces::action::MoveSegment_Result>
  : std::true_type
{
};

template<>
struct is_action_feedback<audix_interfaces::action::MoveSegment_Feedback>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits


#endif  // AUDIX_INTERFACES__ACTION__DETAIL__MOVE_SEGMENT__TRAITS_HPP_
