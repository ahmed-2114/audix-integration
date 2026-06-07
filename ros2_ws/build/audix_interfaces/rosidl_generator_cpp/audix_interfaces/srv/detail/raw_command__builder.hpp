// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from audix_interfaces:srv/RawCommand.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "audix_interfaces/srv/raw_command.hpp"


#ifndef AUDIX_INTERFACES__SRV__DETAIL__RAW_COMMAND__BUILDER_HPP_
#define AUDIX_INTERFACES__SRV__DETAIL__RAW_COMMAND__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "audix_interfaces/srv/detail/raw_command__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace audix_interfaces
{

namespace srv
{

namespace builder
{

class Init_RawCommand_Request_wait_for_done
{
public:
  explicit Init_RawCommand_Request_wait_for_done(::audix_interfaces::srv::RawCommand_Request & msg)
  : msg_(msg)
  {}
  ::audix_interfaces::srv::RawCommand_Request wait_for_done(::audix_interfaces::srv::RawCommand_Request::_wait_for_done_type arg)
  {
    msg_.wait_for_done = std::move(arg);
    return std::move(msg_);
  }

private:
  ::audix_interfaces::srv::RawCommand_Request msg_;
};

class Init_RawCommand_Request_timeout_s
{
public:
  explicit Init_RawCommand_Request_timeout_s(::audix_interfaces::srv::RawCommand_Request & msg)
  : msg_(msg)
  {}
  Init_RawCommand_Request_wait_for_done timeout_s(::audix_interfaces::srv::RawCommand_Request::_timeout_s_type arg)
  {
    msg_.timeout_s = std::move(arg);
    return Init_RawCommand_Request_wait_for_done(msg_);
  }

private:
  ::audix_interfaces::srv::RawCommand_Request msg_;
};

class Init_RawCommand_Request_command
{
public:
  Init_RawCommand_Request_command()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RawCommand_Request_timeout_s command(::audix_interfaces::srv::RawCommand_Request::_command_type arg)
  {
    msg_.command = std::move(arg);
    return Init_RawCommand_Request_timeout_s(msg_);
  }

private:
  ::audix_interfaces::srv::RawCommand_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::audix_interfaces::srv::RawCommand_Request>()
{
  return audix_interfaces::srv::builder::Init_RawCommand_Request_command();
}

}  // namespace audix_interfaces


namespace audix_interfaces
{

namespace srv
{

namespace builder
{

class Init_RawCommand_Response_raw_json
{
public:
  explicit Init_RawCommand_Response_raw_json(::audix_interfaces::srv::RawCommand_Response & msg)
  : msg_(msg)
  {}
  ::audix_interfaces::srv::RawCommand_Response raw_json(::audix_interfaces::srv::RawCommand_Response::_raw_json_type arg)
  {
    msg_.raw_json = std::move(arg);
    return std::move(msg_);
  }

private:
  ::audix_interfaces::srv::RawCommand_Response msg_;
};

class Init_RawCommand_Response_message
{
public:
  explicit Init_RawCommand_Response_message(::audix_interfaces::srv::RawCommand_Response & msg)
  : msg_(msg)
  {}
  Init_RawCommand_Response_raw_json message(::audix_interfaces::srv::RawCommand_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return Init_RawCommand_Response_raw_json(msg_);
  }

private:
  ::audix_interfaces::srv::RawCommand_Response msg_;
};

class Init_RawCommand_Response_result
{
public:
  explicit Init_RawCommand_Response_result(::audix_interfaces::srv::RawCommand_Response & msg)
  : msg_(msg)
  {}
  Init_RawCommand_Response_message result(::audix_interfaces::srv::RawCommand_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return Init_RawCommand_Response_message(msg_);
  }

private:
  ::audix_interfaces::srv::RawCommand_Response msg_;
};

class Init_RawCommand_Response_type
{
public:
  explicit Init_RawCommand_Response_type(::audix_interfaces::srv::RawCommand_Response & msg)
  : msg_(msg)
  {}
  Init_RawCommand_Response_result type(::audix_interfaces::srv::RawCommand_Response::_type_type arg)
  {
    msg_.type = std::move(arg);
    return Init_RawCommand_Response_result(msg_);
  }

private:
  ::audix_interfaces::srv::RawCommand_Response msg_;
};

class Init_RawCommand_Response_ok
{
public:
  Init_RawCommand_Response_ok()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RawCommand_Response_type ok(::audix_interfaces::srv::RawCommand_Response::_ok_type arg)
  {
    msg_.ok = std::move(arg);
    return Init_RawCommand_Response_type(msg_);
  }

private:
  ::audix_interfaces::srv::RawCommand_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::audix_interfaces::srv::RawCommand_Response>()
{
  return audix_interfaces::srv::builder::Init_RawCommand_Response_ok();
}

}  // namespace audix_interfaces


namespace audix_interfaces
{

namespace srv
{

namespace builder
{

class Init_RawCommand_Event_response
{
public:
  explicit Init_RawCommand_Event_response(::audix_interfaces::srv::RawCommand_Event & msg)
  : msg_(msg)
  {}
  ::audix_interfaces::srv::RawCommand_Event response(::audix_interfaces::srv::RawCommand_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::audix_interfaces::srv::RawCommand_Event msg_;
};

class Init_RawCommand_Event_request
{
public:
  explicit Init_RawCommand_Event_request(::audix_interfaces::srv::RawCommand_Event & msg)
  : msg_(msg)
  {}
  Init_RawCommand_Event_response request(::audix_interfaces::srv::RawCommand_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_RawCommand_Event_response(msg_);
  }

private:
  ::audix_interfaces::srv::RawCommand_Event msg_;
};

class Init_RawCommand_Event_info
{
public:
  Init_RawCommand_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RawCommand_Event_request info(::audix_interfaces::srv::RawCommand_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_RawCommand_Event_request(msg_);
  }

private:
  ::audix_interfaces::srv::RawCommand_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::audix_interfaces::srv::RawCommand_Event>()
{
  return audix_interfaces::srv::builder::Init_RawCommand_Event_info();
}

}  // namespace audix_interfaces

#endif  // AUDIX_INTERFACES__SRV__DETAIL__RAW_COMMAND__BUILDER_HPP_
