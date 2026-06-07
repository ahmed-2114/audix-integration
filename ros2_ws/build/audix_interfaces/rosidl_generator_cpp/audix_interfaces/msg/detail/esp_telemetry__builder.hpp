// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from audix_interfaces:msg/EspTelemetry.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "audix_interfaces/msg/esp_telemetry.hpp"


#ifndef AUDIX_INTERFACES__MSG__DETAIL__ESP_TELEMETRY__BUILDER_HPP_
#define AUDIX_INTERFACES__MSG__DETAIL__ESP_TELEMETRY__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "audix_interfaces/msg/detail/esp_telemetry__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace audix_interfaces
{

namespace msg
{

namespace builder
{

class Init_EspTelemetry_raw_json
{
public:
  explicit Init_EspTelemetry_raw_json(::audix_interfaces::msg::EspTelemetry & msg)
  : msg_(msg)
  {}
  ::audix_interfaces::msg::EspTelemetry raw_json(::audix_interfaces::msg::EspTelemetry::_raw_json_type arg)
  {
    msg_.raw_json = std::move(arg);
    return std::move(msg_);
  }

private:
  ::audix_interfaces::msg::EspTelemetry msg_;
};

class Init_EspTelemetry_signed_encoder_counts
{
public:
  explicit Init_EspTelemetry_signed_encoder_counts(::audix_interfaces::msg::EspTelemetry & msg)
  : msg_(msg)
  {}
  Init_EspTelemetry_raw_json signed_encoder_counts(::audix_interfaces::msg::EspTelemetry::_signed_encoder_counts_type arg)
  {
    msg_.signed_encoder_counts = std::move(arg);
    return Init_EspTelemetry_raw_json(msg_);
  }

private:
  ::audix_interfaces::msg::EspTelemetry msg_;
};

class Init_EspTelemetry_raw_encoder_counts
{
public:
  explicit Init_EspTelemetry_raw_encoder_counts(::audix_interfaces::msg::EspTelemetry & msg)
  : msg_(msg)
  {}
  Init_EspTelemetry_signed_encoder_counts raw_encoder_counts(::audix_interfaces::msg::EspTelemetry::_raw_encoder_counts_type arg)
  {
    msg_.raw_encoder_counts = std::move(arg);
    return Init_EspTelemetry_signed_encoder_counts(msg_);
  }

private:
  ::audix_interfaces::msg::EspTelemetry msg_;
};

class Init_EspTelemetry_pwm
{
public:
  explicit Init_EspTelemetry_pwm(::audix_interfaces::msg::EspTelemetry & msg)
  : msg_(msg)
  {}
  Init_EspTelemetry_raw_encoder_counts pwm(::audix_interfaces::msg::EspTelemetry::_pwm_type arg)
  {
    msg_.pwm = std::move(arg);
    return Init_EspTelemetry_raw_encoder_counts(msg_);
  }

private:
  ::audix_interfaces::msg::EspTelemetry msg_;
};

class Init_EspTelemetry_target_rpm
{
public:
  explicit Init_EspTelemetry_target_rpm(::audix_interfaces::msg::EspTelemetry & msg)
  : msg_(msg)
  {}
  Init_EspTelemetry_pwm target_rpm(::audix_interfaces::msg::EspTelemetry::_target_rpm_type arg)
  {
    msg_.target_rpm = std::move(arg);
    return Init_EspTelemetry_pwm(msg_);
  }

private:
  ::audix_interfaces::msg::EspTelemetry msg_;
};

class Init_EspTelemetry_rpm
{
public:
  explicit Init_EspTelemetry_rpm(::audix_interfaces::msg::EspTelemetry & msg)
  : msg_(msg)
  {}
  Init_EspTelemetry_target_rpm rpm(::audix_interfaces::msg::EspTelemetry::_rpm_type arg)
  {
    msg_.rpm = std::move(arg);
    return Init_EspTelemetry_target_rpm(msg_);
  }

private:
  ::audix_interfaces::msg::EspTelemetry msg_;
};

class Init_EspTelemetry_move_done
{
public:
  explicit Init_EspTelemetry_move_done(::audix_interfaces::msg::EspTelemetry & msg)
  : msg_(msg)
  {}
  Init_EspTelemetry_rpm move_done(::audix_interfaces::msg::EspTelemetry::_move_done_type arg)
  {
    msg_.move_done = std::move(arg);
    return Init_EspTelemetry_rpm(msg_);
  }

private:
  ::audix_interfaces::msg::EspTelemetry msg_;
};

class Init_EspTelemetry_heading_error_deg
{
public:
  explicit Init_EspTelemetry_heading_error_deg(::audix_interfaces::msg::EspTelemetry & msg)
  : msg_(msg)
  {}
  Init_EspTelemetry_move_done heading_error_deg(::audix_interfaces::msg::EspTelemetry::_heading_error_deg_type arg)
  {
    msg_.heading_error_deg = std::move(arg);
    return Init_EspTelemetry_move_done(msg_);
  }

private:
  ::audix_interfaces::msg::EspTelemetry msg_;
};

class Init_EspTelemetry_heading_target_deg
{
public:
  explicit Init_EspTelemetry_heading_target_deg(::audix_interfaces::msg::EspTelemetry & msg)
  : msg_(msg)
  {}
  Init_EspTelemetry_heading_error_deg heading_target_deg(::audix_interfaces::msg::EspTelemetry::_heading_target_deg_type arg)
  {
    msg_.heading_target_deg = std::move(arg);
    return Init_EspTelemetry_heading_error_deg(msg_);
  }

private:
  ::audix_interfaces::msg::EspTelemetry msg_;
};

class Init_EspTelemetry_move_distance_cm
{
public:
  explicit Init_EspTelemetry_move_distance_cm(::audix_interfaces::msg::EspTelemetry & msg)
  : msg_(msg)
  {}
  Init_EspTelemetry_heading_target_deg move_distance_cm(::audix_interfaces::msg::EspTelemetry::_move_distance_cm_type arg)
  {
    msg_.move_distance_cm = std::move(arg);
    return Init_EspTelemetry_heading_target_deg(msg_);
  }

private:
  ::audix_interfaces::msg::EspTelemetry msg_;
};

class Init_EspTelemetry_move_angle_deg
{
public:
  explicit Init_EspTelemetry_move_angle_deg(::audix_interfaces::msg::EspTelemetry & msg)
  : msg_(msg)
  {}
  Init_EspTelemetry_move_distance_cm move_angle_deg(::audix_interfaces::msg::EspTelemetry::_move_angle_deg_type arg)
  {
    msg_.move_angle_deg = std::move(arg);
    return Init_EspTelemetry_move_distance_cm(msg_);
  }

private:
  ::audix_interfaces::msg::EspTelemetry msg_;
};

class Init_EspTelemetry_move_phase
{
public:
  explicit Init_EspTelemetry_move_phase(::audix_interfaces::msg::EspTelemetry & msg)
  : msg_(msg)
  {}
  Init_EspTelemetry_move_angle_deg move_phase(::audix_interfaces::msg::EspTelemetry::_move_phase_type arg)
  {
    msg_.move_phase = std::move(arg);
    return Init_EspTelemetry_move_angle_deg(msg_);
  }

private:
  ::audix_interfaces::msg::EspTelemetry msg_;
};

class Init_EspTelemetry_local_strafe_cm
{
public:
  explicit Init_EspTelemetry_local_strafe_cm(::audix_interfaces::msg::EspTelemetry & msg)
  : msg_(msg)
  {}
  Init_EspTelemetry_move_phase local_strafe_cm(::audix_interfaces::msg::EspTelemetry::_local_strafe_cm_type arg)
  {
    msg_.local_strafe_cm = std::move(arg);
    return Init_EspTelemetry_move_phase(msg_);
  }

private:
  ::audix_interfaces::msg::EspTelemetry msg_;
};

class Init_EspTelemetry_local_forward_cm
{
public:
  explicit Init_EspTelemetry_local_forward_cm(::audix_interfaces::msg::EspTelemetry & msg)
  : msg_(msg)
  {}
  Init_EspTelemetry_local_strafe_cm local_forward_cm(::audix_interfaces::msg::EspTelemetry::_local_forward_cm_type arg)
  {
    msg_.local_forward_cm = std::move(arg);
    return Init_EspTelemetry_local_strafe_cm(msg_);
  }

private:
  ::audix_interfaces::msg::EspTelemetry msg_;
};

class Init_EspTelemetry_remaining_cm
{
public:
  explicit Init_EspTelemetry_remaining_cm(::audix_interfaces::msg::EspTelemetry & msg)
  : msg_(msg)
  {}
  Init_EspTelemetry_local_forward_cm remaining_cm(::audix_interfaces::msg::EspTelemetry::_remaining_cm_type arg)
  {
    msg_.remaining_cm = std::move(arg);
    return Init_EspTelemetry_local_forward_cm(msg_);
  }

private:
  ::audix_interfaces::msg::EspTelemetry msg_;
};

class Init_EspTelemetry_progress_cm
{
public:
  explicit Init_EspTelemetry_progress_cm(::audix_interfaces::msg::EspTelemetry & msg)
  : msg_(msg)
  {}
  Init_EspTelemetry_remaining_cm progress_cm(::audix_interfaces::msg::EspTelemetry::_progress_cm_type arg)
  {
    msg_.progress_cm = std::move(arg);
    return Init_EspTelemetry_remaining_cm(msg_);
  }

private:
  ::audix_interfaces::msg::EspTelemetry msg_;
};

class Init_EspTelemetry_strafe_cm
{
public:
  explicit Init_EspTelemetry_strafe_cm(::audix_interfaces::msg::EspTelemetry & msg)
  : msg_(msg)
  {}
  Init_EspTelemetry_progress_cm strafe_cm(::audix_interfaces::msg::EspTelemetry::_strafe_cm_type arg)
  {
    msg_.strafe_cm = std::move(arg);
    return Init_EspTelemetry_progress_cm(msg_);
  }

private:
  ::audix_interfaces::msg::EspTelemetry msg_;
};

class Init_EspTelemetry_forward_cm
{
public:
  explicit Init_EspTelemetry_forward_cm(::audix_interfaces::msg::EspTelemetry & msg)
  : msg_(msg)
  {}
  Init_EspTelemetry_strafe_cm forward_cm(::audix_interfaces::msg::EspTelemetry::_forward_cm_type arg)
  {
    msg_.forward_cm = std::move(arg);
    return Init_EspTelemetry_strafe_cm(msg_);
  }

private:
  ::audix_interfaces::msg::EspTelemetry msg_;
};

class Init_EspTelemetry_gyro_filt_dps
{
public:
  explicit Init_EspTelemetry_gyro_filt_dps(::audix_interfaces::msg::EspTelemetry & msg)
  : msg_(msg)
  {}
  Init_EspTelemetry_forward_cm gyro_filt_dps(::audix_interfaces::msg::EspTelemetry::_gyro_filt_dps_type arg)
  {
    msg_.gyro_filt_dps = std::move(arg);
    return Init_EspTelemetry_forward_cm(msg_);
  }

private:
  ::audix_interfaces::msg::EspTelemetry msg_;
};

class Init_EspTelemetry_gyro_dps
{
public:
  explicit Init_EspTelemetry_gyro_dps(::audix_interfaces::msg::EspTelemetry & msg)
  : msg_(msg)
  {}
  Init_EspTelemetry_gyro_filt_dps gyro_dps(::audix_interfaces::msg::EspTelemetry::_gyro_dps_type arg)
  {
    msg_.gyro_dps = std::move(arg);
    return Init_EspTelemetry_gyro_filt_dps(msg_);
  }

private:
  ::audix_interfaces::msg::EspTelemetry msg_;
};

class Init_EspTelemetry_raw_yaw_deg
{
public:
  explicit Init_EspTelemetry_raw_yaw_deg(::audix_interfaces::msg::EspTelemetry & msg)
  : msg_(msg)
  {}
  Init_EspTelemetry_gyro_dps raw_yaw_deg(::audix_interfaces::msg::EspTelemetry::_raw_yaw_deg_type arg)
  {
    msg_.raw_yaw_deg = std::move(arg);
    return Init_EspTelemetry_gyro_dps(msg_);
  }

private:
  ::audix_interfaces::msg::EspTelemetry msg_;
};

class Init_EspTelemetry_yaw_deg
{
public:
  explicit Init_EspTelemetry_yaw_deg(::audix_interfaces::msg::EspTelemetry & msg)
  : msg_(msg)
  {}
  Init_EspTelemetry_raw_yaw_deg yaw_deg(::audix_interfaces::msg::EspTelemetry::_yaw_deg_type arg)
  {
    msg_.yaw_deg = std::move(arg);
    return Init_EspTelemetry_raw_yaw_deg(msg_);
  }

private:
  ::audix_interfaces::msg::EspTelemetry msg_;
};

class Init_EspTelemetry_imu_ok
{
public:
  explicit Init_EspTelemetry_imu_ok(::audix_interfaces::msg::EspTelemetry & msg)
  : msg_(msg)
  {}
  Init_EspTelemetry_yaw_deg imu_ok(::audix_interfaces::msg::EspTelemetry::_imu_ok_type arg)
  {
    msg_.imu_ok = std::move(arg);
    return Init_EspTelemetry_yaw_deg(msg_);
  }

private:
  ::audix_interfaces::msg::EspTelemetry msg_;
};

class Init_EspTelemetry_seq
{
public:
  explicit Init_EspTelemetry_seq(::audix_interfaces::msg::EspTelemetry & msg)
  : msg_(msg)
  {}
  Init_EspTelemetry_imu_ok seq(::audix_interfaces::msg::EspTelemetry::_seq_type arg)
  {
    msg_.seq = std::move(arg);
    return Init_EspTelemetry_imu_ok(msg_);
  }

private:
  ::audix_interfaces::msg::EspTelemetry msg_;
};

class Init_EspTelemetry_mode
{
public:
  explicit Init_EspTelemetry_mode(::audix_interfaces::msg::EspTelemetry & msg)
  : msg_(msg)
  {}
  Init_EspTelemetry_seq mode(::audix_interfaces::msg::EspTelemetry::_mode_type arg)
  {
    msg_.mode = std::move(arg);
    return Init_EspTelemetry_seq(msg_);
  }

private:
  ::audix_interfaces::msg::EspTelemetry msg_;
};

class Init_EspTelemetry_header
{
public:
  Init_EspTelemetry_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_EspTelemetry_mode header(::audix_interfaces::msg::EspTelemetry::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_EspTelemetry_mode(msg_);
  }

private:
  ::audix_interfaces::msg::EspTelemetry msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::audix_interfaces::msg::EspTelemetry>()
{
  return audix_interfaces::msg::builder::Init_EspTelemetry_header();
}

}  // namespace audix_interfaces

#endif  // AUDIX_INTERFACES__MSG__DETAIL__ESP_TELEMETRY__BUILDER_HPP_
