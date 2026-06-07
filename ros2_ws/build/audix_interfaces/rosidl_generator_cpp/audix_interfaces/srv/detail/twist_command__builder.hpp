// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from audix_interfaces:srv/TwistCommand.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "audix_interfaces/srv/twist_command.hpp"


#ifndef AUDIX_INTERFACES__SRV__DETAIL__TWIST_COMMAND__BUILDER_HPP_
#define AUDIX_INTERFACES__SRV__DETAIL__TWIST_COMMAND__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "audix_interfaces/srv/detail/twist_command__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace audix_interfaces
{

namespace srv
{

namespace builder
{

class Init_TwistCommand_Request_timeout_s
{
public:
  explicit Init_TwistCommand_Request_timeout_s(::audix_interfaces::srv::TwistCommand_Request & msg)
  : msg_(msg)
  {}
  ::audix_interfaces::srv::TwistCommand_Request timeout_s(::audix_interfaces::srv::TwistCommand_Request::_timeout_s_type arg)
  {
    msg_.timeout_s = std::move(arg);
    return std::move(msg_);
  }

private:
  ::audix_interfaces::srv::TwistCommand_Request msg_;
};

class Init_TwistCommand_Request_turn_rpm
{
public:
  explicit Init_TwistCommand_Request_turn_rpm(::audix_interfaces::srv::TwistCommand_Request & msg)
  : msg_(msg)
  {}
  Init_TwistCommand_Request_timeout_s turn_rpm(::audix_interfaces::srv::TwistCommand_Request::_turn_rpm_type arg)
  {
    msg_.turn_rpm = std::move(arg);
    return Init_TwistCommand_Request_timeout_s(msg_);
  }

private:
  ::audix_interfaces::srv::TwistCommand_Request msg_;
};

class Init_TwistCommand_Request_strafe_rpm
{
public:
  explicit Init_TwistCommand_Request_strafe_rpm(::audix_interfaces::srv::TwistCommand_Request & msg)
  : msg_(msg)
  {}
  Init_TwistCommand_Request_turn_rpm strafe_rpm(::audix_interfaces::srv::TwistCommand_Request::_strafe_rpm_type arg)
  {
    msg_.strafe_rpm = std::move(arg);
    return Init_TwistCommand_Request_turn_rpm(msg_);
  }

private:
  ::audix_interfaces::srv::TwistCommand_Request msg_;
};

class Init_TwistCommand_Request_forward_rpm
{
public:
  Init_TwistCommand_Request_forward_rpm()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TwistCommand_Request_strafe_rpm forward_rpm(::audix_interfaces::srv::TwistCommand_Request::_forward_rpm_type arg)
  {
    msg_.forward_rpm = std::move(arg);
    return Init_TwistCommand_Request_strafe_rpm(msg_);
  }

private:
  ::audix_interfaces::srv::TwistCommand_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::audix_interfaces::srv::TwistCommand_Request>()
{
  return audix_interfaces::srv::builder::Init_TwistCommand_Request_forward_rpm();
}

}  // namespace audix_interfaces


namespace audix_interfaces
{

namespace srv
{

namespace builder
{

class Init_TwistCommand_Response_raw_json
{
public:
  explicit Init_TwistCommand_Response_raw_json(::audix_interfaces::srv::TwistCommand_Response & msg)
  : msg_(msg)
  {}
  ::audix_interfaces::srv::TwistCommand_Response raw_json(::audix_interfaces::srv::TwistCommand_Response::_raw_json_type arg)
  {
    msg_.raw_json = std::move(arg);
    return std::move(msg_);
  }

private:
  ::audix_interfaces::srv::TwistCommand_Response msg_;
};

class Init_TwistCommand_Response_message
{
public:
  explicit Init_TwistCommand_Response_message(::audix_interfaces::srv::TwistCommand_Response & msg)
  : msg_(msg)
  {}
  Init_TwistCommand_Response_raw_json message(::audix_interfaces::srv::TwistCommand_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return Init_TwistCommand_Response_raw_json(msg_);
  }

private:
  ::audix_interfaces::srv::TwistCommand_Response msg_;
};

class Init_TwistCommand_Response_ok
{
public:
  Init_TwistCommand_Response_ok()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TwistCommand_Response_message ok(::audix_interfaces::srv::TwistCommand_Response::_ok_type arg)
  {
    msg_.ok = std::move(arg);
    return Init_TwistCommand_Response_message(msg_);
  }

private:
  ::audix_interfaces::srv::TwistCommand_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::audix_interfaces::srv::TwistCommand_Response>()
{
  return audix_interfaces::srv::builder::Init_TwistCommand_Response_ok();
}

}  // namespace audix_interfaces


namespace audix_interfaces
{

namespace srv
{

namespace builder
{

class Init_TwistCommand_Event_response
{
public:
  explicit Init_TwistCommand_Event_response(::audix_interfaces::srv::TwistCommand_Event & msg)
  : msg_(msg)
  {}
  ::audix_interfaces::srv::TwistCommand_Event response(::audix_interfaces::srv::TwistCommand_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::audix_interfaces::srv::TwistCommand_Event msg_;
};

class Init_TwistCommand_Event_request
{
public:
  explicit Init_TwistCommand_Event_request(::audix_interfaces::srv::TwistCommand_Event & msg)
  : msg_(msg)
  {}
  Init_TwistCommand_Event_response request(::audix_interfaces::srv::TwistCommand_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_TwistCommand_Event_response(msg_);
  }

private:
  ::audix_interfaces::srv::TwistCommand_Event msg_;
};

class Init_TwistCommand_Event_info
{
public:
  Init_TwistCommand_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TwistCommand_Event_request info(::audix_interfaces::srv::TwistCommand_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_TwistCommand_Event_request(msg_);
  }

private:
  ::audix_interfaces::srv::TwistCommand_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::audix_interfaces::srv::TwistCommand_Event>()
{
  return audix_interfaces::srv::builder::Init_TwistCommand_Event_info();
}

}  // namespace audix_interfaces

#endif  // AUDIX_INTERFACES__SRV__DETAIL__TWIST_COMMAND__BUILDER_HPP_
