// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from audix_interfaces:srv/Move.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "audix_interfaces/srv/move.hpp"


#ifndef AUDIX_INTERFACES__SRV__DETAIL__MOVE__BUILDER_HPP_
#define AUDIX_INTERFACES__SRV__DETAIL__MOVE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "audix_interfaces/srv/detail/move__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace audix_interfaces
{

namespace srv
{

namespace builder
{

class Init_Move_Request_wait_for_done
{
public:
  explicit Init_Move_Request_wait_for_done(::audix_interfaces::srv::Move_Request & msg)
  : msg_(msg)
  {}
  ::audix_interfaces::srv::Move_Request wait_for_done(::audix_interfaces::srv::Move_Request::_wait_for_done_type arg)
  {
    msg_.wait_for_done = std::move(arg);
    return std::move(msg_);
  }

private:
  ::audix_interfaces::srv::Move_Request msg_;
};

class Init_Move_Request_timeout_s
{
public:
  explicit Init_Move_Request_timeout_s(::audix_interfaces::srv::Move_Request & msg)
  : msg_(msg)
  {}
  Init_Move_Request_wait_for_done timeout_s(::audix_interfaces::srv::Move_Request::_timeout_s_type arg)
  {
    msg_.timeout_s = std::move(arg);
    return Init_Move_Request_wait_for_done(msg_);
  }

private:
  ::audix_interfaces::srv::Move_Request msg_;
};

class Init_Move_Request_heading_deg
{
public:
  explicit Init_Move_Request_heading_deg(::audix_interfaces::srv::Move_Request & msg)
  : msg_(msg)
  {}
  Init_Move_Request_timeout_s heading_deg(::audix_interfaces::srv::Move_Request::_heading_deg_type arg)
  {
    msg_.heading_deg = std::move(arg);
    return Init_Move_Request_timeout_s(msg_);
  }

private:
  ::audix_interfaces::srv::Move_Request msg_;
};

class Init_Move_Request_distance_m
{
public:
  explicit Init_Move_Request_distance_m(::audix_interfaces::srv::Move_Request & msg)
  : msg_(msg)
  {}
  Init_Move_Request_heading_deg distance_m(::audix_interfaces::srv::Move_Request::_distance_m_type arg)
  {
    msg_.distance_m = std::move(arg);
    return Init_Move_Request_heading_deg(msg_);
  }

private:
  ::audix_interfaces::srv::Move_Request msg_;
};

class Init_Move_Request_angle_deg
{
public:
  Init_Move_Request_angle_deg()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Move_Request_distance_m angle_deg(::audix_interfaces::srv::Move_Request::_angle_deg_type arg)
  {
    msg_.angle_deg = std::move(arg);
    return Init_Move_Request_distance_m(msg_);
  }

private:
  ::audix_interfaces::srv::Move_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::audix_interfaces::srv::Move_Request>()
{
  return audix_interfaces::srv::builder::Init_Move_Request_angle_deg();
}

}  // namespace audix_interfaces


namespace audix_interfaces
{

namespace srv
{

namespace builder
{

class Init_Move_Response_raw_json
{
public:
  explicit Init_Move_Response_raw_json(::audix_interfaces::srv::Move_Response & msg)
  : msg_(msg)
  {}
  ::audix_interfaces::srv::Move_Response raw_json(::audix_interfaces::srv::Move_Response::_raw_json_type arg)
  {
    msg_.raw_json = std::move(arg);
    return std::move(msg_);
  }

private:
  ::audix_interfaces::srv::Move_Response msg_;
};

class Init_Move_Response_heading_deg
{
public:
  explicit Init_Move_Response_heading_deg(::audix_interfaces::srv::Move_Response & msg)
  : msg_(msg)
  {}
  Init_Move_Response_raw_json heading_deg(::audix_interfaces::srv::Move_Response::_heading_deg_type arg)
  {
    msg_.heading_deg = std::move(arg);
    return Init_Move_Response_raw_json(msg_);
  }

private:
  ::audix_interfaces::srv::Move_Response msg_;
};

class Init_Move_Response_strafe_cm
{
public:
  explicit Init_Move_Response_strafe_cm(::audix_interfaces::srv::Move_Response & msg)
  : msg_(msg)
  {}
  Init_Move_Response_heading_deg strafe_cm(::audix_interfaces::srv::Move_Response::_strafe_cm_type arg)
  {
    msg_.strafe_cm = std::move(arg);
    return Init_Move_Response_heading_deg(msg_);
  }

private:
  ::audix_interfaces::srv::Move_Response msg_;
};

class Init_Move_Response_forward_cm
{
public:
  explicit Init_Move_Response_forward_cm(::audix_interfaces::srv::Move_Response & msg)
  : msg_(msg)
  {}
  Init_Move_Response_strafe_cm forward_cm(::audix_interfaces::srv::Move_Response::_forward_cm_type arg)
  {
    msg_.forward_cm = std::move(arg);
    return Init_Move_Response_strafe_cm(msg_);
  }

private:
  ::audix_interfaces::srv::Move_Response msg_;
};

class Init_Move_Response_message
{
public:
  explicit Init_Move_Response_message(::audix_interfaces::srv::Move_Response & msg)
  : msg_(msg)
  {}
  Init_Move_Response_forward_cm message(::audix_interfaces::srv::Move_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return Init_Move_Response_forward_cm(msg_);
  }

private:
  ::audix_interfaces::srv::Move_Response msg_;
};

class Init_Move_Response_result
{
public:
  explicit Init_Move_Response_result(::audix_interfaces::srv::Move_Response & msg)
  : msg_(msg)
  {}
  Init_Move_Response_message result(::audix_interfaces::srv::Move_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return Init_Move_Response_message(msg_);
  }

private:
  ::audix_interfaces::srv::Move_Response msg_;
};

class Init_Move_Response_ok
{
public:
  Init_Move_Response_ok()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Move_Response_result ok(::audix_interfaces::srv::Move_Response::_ok_type arg)
  {
    msg_.ok = std::move(arg);
    return Init_Move_Response_result(msg_);
  }

private:
  ::audix_interfaces::srv::Move_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::audix_interfaces::srv::Move_Response>()
{
  return audix_interfaces::srv::builder::Init_Move_Response_ok();
}

}  // namespace audix_interfaces


namespace audix_interfaces
{

namespace srv
{

namespace builder
{

class Init_Move_Event_response
{
public:
  explicit Init_Move_Event_response(::audix_interfaces::srv::Move_Event & msg)
  : msg_(msg)
  {}
  ::audix_interfaces::srv::Move_Event response(::audix_interfaces::srv::Move_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::audix_interfaces::srv::Move_Event msg_;
};

class Init_Move_Event_request
{
public:
  explicit Init_Move_Event_request(::audix_interfaces::srv::Move_Event & msg)
  : msg_(msg)
  {}
  Init_Move_Event_response request(::audix_interfaces::srv::Move_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_Move_Event_response(msg_);
  }

private:
  ::audix_interfaces::srv::Move_Event msg_;
};

class Init_Move_Event_info
{
public:
  Init_Move_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Move_Event_request info(::audix_interfaces::srv::Move_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_Move_Event_request(msg_);
  }

private:
  ::audix_interfaces::srv::Move_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::audix_interfaces::srv::Move_Event>()
{
  return audix_interfaces::srv::builder::Init_Move_Event_info();
}

}  // namespace audix_interfaces

#endif  // AUDIX_INTERFACES__SRV__DETAIL__MOVE__BUILDER_HPP_
