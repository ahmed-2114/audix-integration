// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from audix_interfaces:srv/LiftMoveSteps.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "audix_interfaces/srv/lift_move_steps.hpp"


#ifndef AUDIX_INTERFACES__SRV__DETAIL__LIFT_MOVE_STEPS__BUILDER_HPP_
#define AUDIX_INTERFACES__SRV__DETAIL__LIFT_MOVE_STEPS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "audix_interfaces/srv/detail/lift_move_steps__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace audix_interfaces
{

namespace srv
{

namespace builder
{

class Init_LiftMoveSteps_Request_speed_sps
{
public:
  explicit Init_LiftMoveSteps_Request_speed_sps(::audix_interfaces::srv::LiftMoveSteps_Request & msg)
  : msg_(msg)
  {}
  ::audix_interfaces::srv::LiftMoveSteps_Request speed_sps(::audix_interfaces::srv::LiftMoveSteps_Request::_speed_sps_type arg)
  {
    msg_.speed_sps = std::move(arg);
    return std::move(msg_);
  }

private:
  ::audix_interfaces::srv::LiftMoveSteps_Request msg_;
};

class Init_LiftMoveSteps_Request_direction
{
public:
  explicit Init_LiftMoveSteps_Request_direction(::audix_interfaces::srv::LiftMoveSteps_Request & msg)
  : msg_(msg)
  {}
  Init_LiftMoveSteps_Request_speed_sps direction(::audix_interfaces::srv::LiftMoveSteps_Request::_direction_type arg)
  {
    msg_.direction = std::move(arg);
    return Init_LiftMoveSteps_Request_speed_sps(msg_);
  }

private:
  ::audix_interfaces::srv::LiftMoveSteps_Request msg_;
};

class Init_LiftMoveSteps_Request_steps
{
public:
  Init_LiftMoveSteps_Request_steps()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_LiftMoveSteps_Request_direction steps(::audix_interfaces::srv::LiftMoveSteps_Request::_steps_type arg)
  {
    msg_.steps = std::move(arg);
    return Init_LiftMoveSteps_Request_direction(msg_);
  }

private:
  ::audix_interfaces::srv::LiftMoveSteps_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::audix_interfaces::srv::LiftMoveSteps_Request>()
{
  return audix_interfaces::srv::builder::Init_LiftMoveSteps_Request_steps();
}

}  // namespace audix_interfaces


namespace audix_interfaces
{

namespace srv
{

namespace builder
{

class Init_LiftMoveSteps_Response_delta_steps
{
public:
  explicit Init_LiftMoveSteps_Response_delta_steps(::audix_interfaces::srv::LiftMoveSteps_Response & msg)
  : msg_(msg)
  {}
  ::audix_interfaces::srv::LiftMoveSteps_Response delta_steps(::audix_interfaces::srv::LiftMoveSteps_Response::_delta_steps_type arg)
  {
    msg_.delta_steps = std::move(arg);
    return std::move(msg_);
  }

private:
  ::audix_interfaces::srv::LiftMoveSteps_Response msg_;
};

class Init_LiftMoveSteps_Response_end_position_steps
{
public:
  explicit Init_LiftMoveSteps_Response_end_position_steps(::audix_interfaces::srv::LiftMoveSteps_Response & msg)
  : msg_(msg)
  {}
  Init_LiftMoveSteps_Response_delta_steps end_position_steps(::audix_interfaces::srv::LiftMoveSteps_Response::_end_position_steps_type arg)
  {
    msg_.end_position_steps = std::move(arg);
    return Init_LiftMoveSteps_Response_delta_steps(msg_);
  }

private:
  ::audix_interfaces::srv::LiftMoveSteps_Response msg_;
};

class Init_LiftMoveSteps_Response_start_position_steps
{
public:
  explicit Init_LiftMoveSteps_Response_start_position_steps(::audix_interfaces::srv::LiftMoveSteps_Response & msg)
  : msg_(msg)
  {}
  Init_LiftMoveSteps_Response_end_position_steps start_position_steps(::audix_interfaces::srv::LiftMoveSteps_Response::_start_position_steps_type arg)
  {
    msg_.start_position_steps = std::move(arg);
    return Init_LiftMoveSteps_Response_end_position_steps(msg_);
  }

private:
  ::audix_interfaces::srv::LiftMoveSteps_Response msg_;
};

class Init_LiftMoveSteps_Response_message
{
public:
  explicit Init_LiftMoveSteps_Response_message(::audix_interfaces::srv::LiftMoveSteps_Response & msg)
  : msg_(msg)
  {}
  Init_LiftMoveSteps_Response_start_position_steps message(::audix_interfaces::srv::LiftMoveSteps_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return Init_LiftMoveSteps_Response_start_position_steps(msg_);
  }

private:
  ::audix_interfaces::srv::LiftMoveSteps_Response msg_;
};

class Init_LiftMoveSteps_Response_ok
{
public:
  Init_LiftMoveSteps_Response_ok()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_LiftMoveSteps_Response_message ok(::audix_interfaces::srv::LiftMoveSteps_Response::_ok_type arg)
  {
    msg_.ok = std::move(arg);
    return Init_LiftMoveSteps_Response_message(msg_);
  }

private:
  ::audix_interfaces::srv::LiftMoveSteps_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::audix_interfaces::srv::LiftMoveSteps_Response>()
{
  return audix_interfaces::srv::builder::Init_LiftMoveSteps_Response_ok();
}

}  // namespace audix_interfaces


namespace audix_interfaces
{

namespace srv
{

namespace builder
{

class Init_LiftMoveSteps_Event_response
{
public:
  explicit Init_LiftMoveSteps_Event_response(::audix_interfaces::srv::LiftMoveSteps_Event & msg)
  : msg_(msg)
  {}
  ::audix_interfaces::srv::LiftMoveSteps_Event response(::audix_interfaces::srv::LiftMoveSteps_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::audix_interfaces::srv::LiftMoveSteps_Event msg_;
};

class Init_LiftMoveSteps_Event_request
{
public:
  explicit Init_LiftMoveSteps_Event_request(::audix_interfaces::srv::LiftMoveSteps_Event & msg)
  : msg_(msg)
  {}
  Init_LiftMoveSteps_Event_response request(::audix_interfaces::srv::LiftMoveSteps_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_LiftMoveSteps_Event_response(msg_);
  }

private:
  ::audix_interfaces::srv::LiftMoveSteps_Event msg_;
};

class Init_LiftMoveSteps_Event_info
{
public:
  Init_LiftMoveSteps_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_LiftMoveSteps_Event_request info(::audix_interfaces::srv::LiftMoveSteps_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_LiftMoveSteps_Event_request(msg_);
  }

private:
  ::audix_interfaces::srv::LiftMoveSteps_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::audix_interfaces::srv::LiftMoveSteps_Event>()
{
  return audix_interfaces::srv::builder::Init_LiftMoveSteps_Event_info();
}

}  // namespace audix_interfaces

#endif  // AUDIX_INTERFACES__SRV__DETAIL__LIFT_MOVE_STEPS__BUILDER_HPP_
