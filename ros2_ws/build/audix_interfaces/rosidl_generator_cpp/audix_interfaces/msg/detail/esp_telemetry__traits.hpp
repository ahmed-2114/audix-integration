// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from audix_interfaces:msg/EspTelemetry.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "audix_interfaces/msg/esp_telemetry.hpp"


#ifndef AUDIX_INTERFACES__MSG__DETAIL__ESP_TELEMETRY__TRAITS_HPP_
#define AUDIX_INTERFACES__MSG__DETAIL__ESP_TELEMETRY__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "audix_interfaces/msg/detail/esp_telemetry__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"

namespace audix_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const EspTelemetry & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: mode
  {
    out << "mode: ";
    rosidl_generator_traits::value_to_yaml(msg.mode, out);
    out << ", ";
  }

  // member: seq
  {
    out << "seq: ";
    rosidl_generator_traits::value_to_yaml(msg.seq, out);
    out << ", ";
  }

  // member: imu_ok
  {
    out << "imu_ok: ";
    rosidl_generator_traits::value_to_yaml(msg.imu_ok, out);
    out << ", ";
  }

  // member: yaw_deg
  {
    out << "yaw_deg: ";
    rosidl_generator_traits::value_to_yaml(msg.yaw_deg, out);
    out << ", ";
  }

  // member: raw_yaw_deg
  {
    out << "raw_yaw_deg: ";
    rosidl_generator_traits::value_to_yaml(msg.raw_yaw_deg, out);
    out << ", ";
  }

  // member: gyro_dps
  {
    out << "gyro_dps: ";
    rosidl_generator_traits::value_to_yaml(msg.gyro_dps, out);
    out << ", ";
  }

  // member: gyro_filt_dps
  {
    out << "gyro_filt_dps: ";
    rosidl_generator_traits::value_to_yaml(msg.gyro_filt_dps, out);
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

  // member: progress_cm
  {
    out << "progress_cm: ";
    rosidl_generator_traits::value_to_yaml(msg.progress_cm, out);
    out << ", ";
  }

  // member: remaining_cm
  {
    out << "remaining_cm: ";
    rosidl_generator_traits::value_to_yaml(msg.remaining_cm, out);
    out << ", ";
  }

  // member: local_forward_cm
  {
    out << "local_forward_cm: ";
    rosidl_generator_traits::value_to_yaml(msg.local_forward_cm, out);
    out << ", ";
  }

  // member: local_strafe_cm
  {
    out << "local_strafe_cm: ";
    rosidl_generator_traits::value_to_yaml(msg.local_strafe_cm, out);
    out << ", ";
  }

  // member: move_phase
  {
    out << "move_phase: ";
    rosidl_generator_traits::value_to_yaml(msg.move_phase, out);
    out << ", ";
  }

  // member: move_angle_deg
  {
    out << "move_angle_deg: ";
    rosidl_generator_traits::value_to_yaml(msg.move_angle_deg, out);
    out << ", ";
  }

  // member: move_distance_cm
  {
    out << "move_distance_cm: ";
    rosidl_generator_traits::value_to_yaml(msg.move_distance_cm, out);
    out << ", ";
  }

  // member: heading_target_deg
  {
    out << "heading_target_deg: ";
    rosidl_generator_traits::value_to_yaml(msg.heading_target_deg, out);
    out << ", ";
  }

  // member: heading_error_deg
  {
    out << "heading_error_deg: ";
    rosidl_generator_traits::value_to_yaml(msg.heading_error_deg, out);
    out << ", ";
  }

  // member: move_done
  {
    out << "move_done: ";
    rosidl_generator_traits::value_to_yaml(msg.move_done, out);
    out << ", ";
  }

  // member: rpm
  {
    if (msg.rpm.size() == 0) {
      out << "rpm: []";
    } else {
      out << "rpm: [";
      size_t pending_items = msg.rpm.size();
      for (auto item : msg.rpm) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: target_rpm
  {
    if (msg.target_rpm.size() == 0) {
      out << "target_rpm: []";
    } else {
      out << "target_rpm: [";
      size_t pending_items = msg.target_rpm.size();
      for (auto item : msg.target_rpm) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: pwm
  {
    if (msg.pwm.size() == 0) {
      out << "pwm: []";
    } else {
      out << "pwm: [";
      size_t pending_items = msg.pwm.size();
      for (auto item : msg.pwm) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: raw_encoder_counts
  {
    if (msg.raw_encoder_counts.size() == 0) {
      out << "raw_encoder_counts: []";
    } else {
      out << "raw_encoder_counts: [";
      size_t pending_items = msg.raw_encoder_counts.size();
      for (auto item : msg.raw_encoder_counts) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: signed_encoder_counts
  {
    if (msg.signed_encoder_counts.size() == 0) {
      out << "signed_encoder_counts: []";
    } else {
      out << "signed_encoder_counts: [";
      size_t pending_items = msg.signed_encoder_counts.size();
      for (auto item : msg.signed_encoder_counts) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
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
  const EspTelemetry & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: header
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "header:\n";
    to_block_style_yaml(msg.header, out, indentation + 2);
  }

  // member: mode
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "mode: ";
    rosidl_generator_traits::value_to_yaml(msg.mode, out);
    out << "\n";
  }

  // member: seq
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "seq: ";
    rosidl_generator_traits::value_to_yaml(msg.seq, out);
    out << "\n";
  }

  // member: imu_ok
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "imu_ok: ";
    rosidl_generator_traits::value_to_yaml(msg.imu_ok, out);
    out << "\n";
  }

  // member: yaw_deg
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "yaw_deg: ";
    rosidl_generator_traits::value_to_yaml(msg.yaw_deg, out);
    out << "\n";
  }

  // member: raw_yaw_deg
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "raw_yaw_deg: ";
    rosidl_generator_traits::value_to_yaml(msg.raw_yaw_deg, out);
    out << "\n";
  }

  // member: gyro_dps
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "gyro_dps: ";
    rosidl_generator_traits::value_to_yaml(msg.gyro_dps, out);
    out << "\n";
  }

  // member: gyro_filt_dps
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "gyro_filt_dps: ";
    rosidl_generator_traits::value_to_yaml(msg.gyro_filt_dps, out);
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

  // member: progress_cm
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "progress_cm: ";
    rosidl_generator_traits::value_to_yaml(msg.progress_cm, out);
    out << "\n";
  }

  // member: remaining_cm
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "remaining_cm: ";
    rosidl_generator_traits::value_to_yaml(msg.remaining_cm, out);
    out << "\n";
  }

  // member: local_forward_cm
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "local_forward_cm: ";
    rosidl_generator_traits::value_to_yaml(msg.local_forward_cm, out);
    out << "\n";
  }

  // member: local_strafe_cm
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "local_strafe_cm: ";
    rosidl_generator_traits::value_to_yaml(msg.local_strafe_cm, out);
    out << "\n";
  }

  // member: move_phase
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "move_phase: ";
    rosidl_generator_traits::value_to_yaml(msg.move_phase, out);
    out << "\n";
  }

  // member: move_angle_deg
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "move_angle_deg: ";
    rosidl_generator_traits::value_to_yaml(msg.move_angle_deg, out);
    out << "\n";
  }

  // member: move_distance_cm
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "move_distance_cm: ";
    rosidl_generator_traits::value_to_yaml(msg.move_distance_cm, out);
    out << "\n";
  }

  // member: heading_target_deg
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "heading_target_deg: ";
    rosidl_generator_traits::value_to_yaml(msg.heading_target_deg, out);
    out << "\n";
  }

  // member: heading_error_deg
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "heading_error_deg: ";
    rosidl_generator_traits::value_to_yaml(msg.heading_error_deg, out);
    out << "\n";
  }

  // member: move_done
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "move_done: ";
    rosidl_generator_traits::value_to_yaml(msg.move_done, out);
    out << "\n";
  }

  // member: rpm
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.rpm.size() == 0) {
      out << "rpm: []\n";
    } else {
      out << "rpm:\n";
      for (auto item : msg.rpm) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: target_rpm
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.target_rpm.size() == 0) {
      out << "target_rpm: []\n";
    } else {
      out << "target_rpm:\n";
      for (auto item : msg.target_rpm) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: pwm
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.pwm.size() == 0) {
      out << "pwm: []\n";
    } else {
      out << "pwm:\n";
      for (auto item : msg.pwm) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: raw_encoder_counts
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.raw_encoder_counts.size() == 0) {
      out << "raw_encoder_counts: []\n";
    } else {
      out << "raw_encoder_counts:\n";
      for (auto item : msg.raw_encoder_counts) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: signed_encoder_counts
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.signed_encoder_counts.size() == 0) {
      out << "signed_encoder_counts: []\n";
    } else {
      out << "signed_encoder_counts:\n";
      for (auto item : msg.signed_encoder_counts) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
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

inline std::string to_yaml(const EspTelemetry & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace audix_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use audix_interfaces::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const audix_interfaces::msg::EspTelemetry & msg,
  std::ostream & out, size_t indentation = 0)
{
  audix_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use audix_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const audix_interfaces::msg::EspTelemetry & msg)
{
  return audix_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<audix_interfaces::msg::EspTelemetry>()
{
  return "audix_interfaces::msg::EspTelemetry";
}

template<>
inline const char * name<audix_interfaces::msg::EspTelemetry>()
{
  return "audix_interfaces/msg/EspTelemetry";
}

template<>
struct has_fixed_size<audix_interfaces::msg::EspTelemetry>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<audix_interfaces::msg::EspTelemetry>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<audix_interfaces::msg::EspTelemetry>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // AUDIX_INTERFACES__MSG__DETAIL__ESP_TELEMETRY__TRAITS_HPP_
