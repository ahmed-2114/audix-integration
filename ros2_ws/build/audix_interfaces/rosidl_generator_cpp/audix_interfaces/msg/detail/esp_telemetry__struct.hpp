// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from audix_interfaces:msg/EspTelemetry.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "audix_interfaces/msg/esp_telemetry.hpp"


#ifndef AUDIX_INTERFACES__MSG__DETAIL__ESP_TELEMETRY__STRUCT_HPP_
#define AUDIX_INTERFACES__MSG__DETAIL__ESP_TELEMETRY__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__audix_interfaces__msg__EspTelemetry __attribute__((deprecated))
#else
# define DEPRECATED__audix_interfaces__msg__EspTelemetry __declspec(deprecated)
#endif

namespace audix_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct EspTelemetry_
{
  using Type = EspTelemetry_<ContainerAllocator>;

  explicit EspTelemetry_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->mode = "";
      this->seq = 0ul;
      this->imu_ok = false;
      this->yaw_deg = 0.0f;
      this->raw_yaw_deg = 0.0f;
      this->gyro_dps = 0.0f;
      this->gyro_filt_dps = 0.0f;
      this->forward_cm = 0.0f;
      this->strafe_cm = 0.0f;
      this->progress_cm = 0.0f;
      this->remaining_cm = 0.0f;
      this->local_forward_cm = 0.0f;
      this->local_strafe_cm = 0.0f;
      this->move_phase = 0;
      this->move_angle_deg = 0.0f;
      this->move_distance_cm = 0.0f;
      this->heading_target_deg = 0.0f;
      this->heading_error_deg = 0.0f;
      this->move_done = false;
      std::fill<typename std::array<float, 4>::iterator, float>(this->rpm.begin(), this->rpm.end(), 0.0f);
      std::fill<typename std::array<float, 4>::iterator, float>(this->target_rpm.begin(), this->target_rpm.end(), 0.0f);
      std::fill<typename std::array<int32_t, 4>::iterator, int32_t>(this->pwm.begin(), this->pwm.end(), 0l);
      std::fill<typename std::array<int32_t, 4>::iterator, int32_t>(this->raw_encoder_counts.begin(), this->raw_encoder_counts.end(), 0l);
      std::fill<typename std::array<int32_t, 4>::iterator, int32_t>(this->signed_encoder_counts.begin(), this->signed_encoder_counts.end(), 0l);
      this->raw_json = "";
    }
  }

  explicit EspTelemetry_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    mode(_alloc),
    rpm(_alloc),
    target_rpm(_alloc),
    pwm(_alloc),
    raw_encoder_counts(_alloc),
    signed_encoder_counts(_alloc),
    raw_json(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->mode = "";
      this->seq = 0ul;
      this->imu_ok = false;
      this->yaw_deg = 0.0f;
      this->raw_yaw_deg = 0.0f;
      this->gyro_dps = 0.0f;
      this->gyro_filt_dps = 0.0f;
      this->forward_cm = 0.0f;
      this->strafe_cm = 0.0f;
      this->progress_cm = 0.0f;
      this->remaining_cm = 0.0f;
      this->local_forward_cm = 0.0f;
      this->local_strafe_cm = 0.0f;
      this->move_phase = 0;
      this->move_angle_deg = 0.0f;
      this->move_distance_cm = 0.0f;
      this->heading_target_deg = 0.0f;
      this->heading_error_deg = 0.0f;
      this->move_done = false;
      std::fill<typename std::array<float, 4>::iterator, float>(this->rpm.begin(), this->rpm.end(), 0.0f);
      std::fill<typename std::array<float, 4>::iterator, float>(this->target_rpm.begin(), this->target_rpm.end(), 0.0f);
      std::fill<typename std::array<int32_t, 4>::iterator, int32_t>(this->pwm.begin(), this->pwm.end(), 0l);
      std::fill<typename std::array<int32_t, 4>::iterator, int32_t>(this->raw_encoder_counts.begin(), this->raw_encoder_counts.end(), 0l);
      std::fill<typename std::array<int32_t, 4>::iterator, int32_t>(this->signed_encoder_counts.begin(), this->signed_encoder_counts.end(), 0l);
      this->raw_json = "";
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _mode_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _mode_type mode;
  using _seq_type =
    uint32_t;
  _seq_type seq;
  using _imu_ok_type =
    bool;
  _imu_ok_type imu_ok;
  using _yaw_deg_type =
    float;
  _yaw_deg_type yaw_deg;
  using _raw_yaw_deg_type =
    float;
  _raw_yaw_deg_type raw_yaw_deg;
  using _gyro_dps_type =
    float;
  _gyro_dps_type gyro_dps;
  using _gyro_filt_dps_type =
    float;
  _gyro_filt_dps_type gyro_filt_dps;
  using _forward_cm_type =
    float;
  _forward_cm_type forward_cm;
  using _strafe_cm_type =
    float;
  _strafe_cm_type strafe_cm;
  using _progress_cm_type =
    float;
  _progress_cm_type progress_cm;
  using _remaining_cm_type =
    float;
  _remaining_cm_type remaining_cm;
  using _local_forward_cm_type =
    float;
  _local_forward_cm_type local_forward_cm;
  using _local_strafe_cm_type =
    float;
  _local_strafe_cm_type local_strafe_cm;
  using _move_phase_type =
    uint8_t;
  _move_phase_type move_phase;
  using _move_angle_deg_type =
    float;
  _move_angle_deg_type move_angle_deg;
  using _move_distance_cm_type =
    float;
  _move_distance_cm_type move_distance_cm;
  using _heading_target_deg_type =
    float;
  _heading_target_deg_type heading_target_deg;
  using _heading_error_deg_type =
    float;
  _heading_error_deg_type heading_error_deg;
  using _move_done_type =
    bool;
  _move_done_type move_done;
  using _rpm_type =
    std::array<float, 4>;
  _rpm_type rpm;
  using _target_rpm_type =
    std::array<float, 4>;
  _target_rpm_type target_rpm;
  using _pwm_type =
    std::array<int32_t, 4>;
  _pwm_type pwm;
  using _raw_encoder_counts_type =
    std::array<int32_t, 4>;
  _raw_encoder_counts_type raw_encoder_counts;
  using _signed_encoder_counts_type =
    std::array<int32_t, 4>;
  _signed_encoder_counts_type signed_encoder_counts;
  using _raw_json_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _raw_json_type raw_json;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__mode(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->mode = _arg;
    return *this;
  }
  Type & set__seq(
    const uint32_t & _arg)
  {
    this->seq = _arg;
    return *this;
  }
  Type & set__imu_ok(
    const bool & _arg)
  {
    this->imu_ok = _arg;
    return *this;
  }
  Type & set__yaw_deg(
    const float & _arg)
  {
    this->yaw_deg = _arg;
    return *this;
  }
  Type & set__raw_yaw_deg(
    const float & _arg)
  {
    this->raw_yaw_deg = _arg;
    return *this;
  }
  Type & set__gyro_dps(
    const float & _arg)
  {
    this->gyro_dps = _arg;
    return *this;
  }
  Type & set__gyro_filt_dps(
    const float & _arg)
  {
    this->gyro_filt_dps = _arg;
    return *this;
  }
  Type & set__forward_cm(
    const float & _arg)
  {
    this->forward_cm = _arg;
    return *this;
  }
  Type & set__strafe_cm(
    const float & _arg)
  {
    this->strafe_cm = _arg;
    return *this;
  }
  Type & set__progress_cm(
    const float & _arg)
  {
    this->progress_cm = _arg;
    return *this;
  }
  Type & set__remaining_cm(
    const float & _arg)
  {
    this->remaining_cm = _arg;
    return *this;
  }
  Type & set__local_forward_cm(
    const float & _arg)
  {
    this->local_forward_cm = _arg;
    return *this;
  }
  Type & set__local_strafe_cm(
    const float & _arg)
  {
    this->local_strafe_cm = _arg;
    return *this;
  }
  Type & set__move_phase(
    const uint8_t & _arg)
  {
    this->move_phase = _arg;
    return *this;
  }
  Type & set__move_angle_deg(
    const float & _arg)
  {
    this->move_angle_deg = _arg;
    return *this;
  }
  Type & set__move_distance_cm(
    const float & _arg)
  {
    this->move_distance_cm = _arg;
    return *this;
  }
  Type & set__heading_target_deg(
    const float & _arg)
  {
    this->heading_target_deg = _arg;
    return *this;
  }
  Type & set__heading_error_deg(
    const float & _arg)
  {
    this->heading_error_deg = _arg;
    return *this;
  }
  Type & set__move_done(
    const bool & _arg)
  {
    this->move_done = _arg;
    return *this;
  }
  Type & set__rpm(
    const std::array<float, 4> & _arg)
  {
    this->rpm = _arg;
    return *this;
  }
  Type & set__target_rpm(
    const std::array<float, 4> & _arg)
  {
    this->target_rpm = _arg;
    return *this;
  }
  Type & set__pwm(
    const std::array<int32_t, 4> & _arg)
  {
    this->pwm = _arg;
    return *this;
  }
  Type & set__raw_encoder_counts(
    const std::array<int32_t, 4> & _arg)
  {
    this->raw_encoder_counts = _arg;
    return *this;
  }
  Type & set__signed_encoder_counts(
    const std::array<int32_t, 4> & _arg)
  {
    this->signed_encoder_counts = _arg;
    return *this;
  }
  Type & set__raw_json(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->raw_json = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    audix_interfaces::msg::EspTelemetry_<ContainerAllocator> *;
  using ConstRawPtr =
    const audix_interfaces::msg::EspTelemetry_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<audix_interfaces::msg::EspTelemetry_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<audix_interfaces::msg::EspTelemetry_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      audix_interfaces::msg::EspTelemetry_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<audix_interfaces::msg::EspTelemetry_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      audix_interfaces::msg::EspTelemetry_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<audix_interfaces::msg::EspTelemetry_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<audix_interfaces::msg::EspTelemetry_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<audix_interfaces::msg::EspTelemetry_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__audix_interfaces__msg__EspTelemetry
    std::shared_ptr<audix_interfaces::msg::EspTelemetry_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__audix_interfaces__msg__EspTelemetry
    std::shared_ptr<audix_interfaces::msg::EspTelemetry_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const EspTelemetry_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->mode != other.mode) {
      return false;
    }
    if (this->seq != other.seq) {
      return false;
    }
    if (this->imu_ok != other.imu_ok) {
      return false;
    }
    if (this->yaw_deg != other.yaw_deg) {
      return false;
    }
    if (this->raw_yaw_deg != other.raw_yaw_deg) {
      return false;
    }
    if (this->gyro_dps != other.gyro_dps) {
      return false;
    }
    if (this->gyro_filt_dps != other.gyro_filt_dps) {
      return false;
    }
    if (this->forward_cm != other.forward_cm) {
      return false;
    }
    if (this->strafe_cm != other.strafe_cm) {
      return false;
    }
    if (this->progress_cm != other.progress_cm) {
      return false;
    }
    if (this->remaining_cm != other.remaining_cm) {
      return false;
    }
    if (this->local_forward_cm != other.local_forward_cm) {
      return false;
    }
    if (this->local_strafe_cm != other.local_strafe_cm) {
      return false;
    }
    if (this->move_phase != other.move_phase) {
      return false;
    }
    if (this->move_angle_deg != other.move_angle_deg) {
      return false;
    }
    if (this->move_distance_cm != other.move_distance_cm) {
      return false;
    }
    if (this->heading_target_deg != other.heading_target_deg) {
      return false;
    }
    if (this->heading_error_deg != other.heading_error_deg) {
      return false;
    }
    if (this->move_done != other.move_done) {
      return false;
    }
    if (this->rpm != other.rpm) {
      return false;
    }
    if (this->target_rpm != other.target_rpm) {
      return false;
    }
    if (this->pwm != other.pwm) {
      return false;
    }
    if (this->raw_encoder_counts != other.raw_encoder_counts) {
      return false;
    }
    if (this->signed_encoder_counts != other.signed_encoder_counts) {
      return false;
    }
    if (this->raw_json != other.raw_json) {
      return false;
    }
    return true;
  }
  bool operator!=(const EspTelemetry_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct EspTelemetry_

// alias to use template instance with default allocator
using EspTelemetry =
  audix_interfaces::msg::EspTelemetry_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace audix_interfaces

#endif  // AUDIX_INTERFACES__MSG__DETAIL__ESP_TELEMETRY__STRUCT_HPP_
