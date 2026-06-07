// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from audix_interfaces:srv/SetTrafficLight.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "audix_interfaces/srv/set_traffic_light.hpp"


#ifndef AUDIX_INTERFACES__SRV__DETAIL__SET_TRAFFIC_LIGHT__BUILDER_HPP_
#define AUDIX_INTERFACES__SRV__DETAIL__SET_TRAFFIC_LIGHT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "audix_interfaces/srv/detail/set_traffic_light__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace audix_interfaces
{

namespace srv
{

namespace builder
{

class Init_SetTrafficLight_Request_green
{
public:
  explicit Init_SetTrafficLight_Request_green(::audix_interfaces::srv::SetTrafficLight_Request & msg)
  : msg_(msg)
  {}
  ::audix_interfaces::srv::SetTrafficLight_Request green(::audix_interfaces::srv::SetTrafficLight_Request::_green_type arg)
  {
    msg_.green = std::move(arg);
    return std::move(msg_);
  }

private:
  ::audix_interfaces::srv::SetTrafficLight_Request msg_;
};

class Init_SetTrafficLight_Request_yellow
{
public:
  explicit Init_SetTrafficLight_Request_yellow(::audix_interfaces::srv::SetTrafficLight_Request & msg)
  : msg_(msg)
  {}
  Init_SetTrafficLight_Request_green yellow(::audix_interfaces::srv::SetTrafficLight_Request::_yellow_type arg)
  {
    msg_.yellow = std::move(arg);
    return Init_SetTrafficLight_Request_green(msg_);
  }

private:
  ::audix_interfaces::srv::SetTrafficLight_Request msg_;
};

class Init_SetTrafficLight_Request_red
{
public:
  Init_SetTrafficLight_Request_red()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SetTrafficLight_Request_yellow red(::audix_interfaces::srv::SetTrafficLight_Request::_red_type arg)
  {
    msg_.red = std::move(arg);
    return Init_SetTrafficLight_Request_yellow(msg_);
  }

private:
  ::audix_interfaces::srv::SetTrafficLight_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::audix_interfaces::srv::SetTrafficLight_Request>()
{
  return audix_interfaces::srv::builder::Init_SetTrafficLight_Request_red();
}

}  // namespace audix_interfaces


namespace audix_interfaces
{

namespace srv
{

namespace builder
{

class Init_SetTrafficLight_Response_message
{
public:
  explicit Init_SetTrafficLight_Response_message(::audix_interfaces::srv::SetTrafficLight_Response & msg)
  : msg_(msg)
  {}
  ::audix_interfaces::srv::SetTrafficLight_Response message(::audix_interfaces::srv::SetTrafficLight_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::audix_interfaces::srv::SetTrafficLight_Response msg_;
};

class Init_SetTrafficLight_Response_ok
{
public:
  Init_SetTrafficLight_Response_ok()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SetTrafficLight_Response_message ok(::audix_interfaces::srv::SetTrafficLight_Response::_ok_type arg)
  {
    msg_.ok = std::move(arg);
    return Init_SetTrafficLight_Response_message(msg_);
  }

private:
  ::audix_interfaces::srv::SetTrafficLight_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::audix_interfaces::srv::SetTrafficLight_Response>()
{
  return audix_interfaces::srv::builder::Init_SetTrafficLight_Response_ok();
}

}  // namespace audix_interfaces


namespace audix_interfaces
{

namespace srv
{

namespace builder
{

class Init_SetTrafficLight_Event_response
{
public:
  explicit Init_SetTrafficLight_Event_response(::audix_interfaces::srv::SetTrafficLight_Event & msg)
  : msg_(msg)
  {}
  ::audix_interfaces::srv::SetTrafficLight_Event response(::audix_interfaces::srv::SetTrafficLight_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::audix_interfaces::srv::SetTrafficLight_Event msg_;
};

class Init_SetTrafficLight_Event_request
{
public:
  explicit Init_SetTrafficLight_Event_request(::audix_interfaces::srv::SetTrafficLight_Event & msg)
  : msg_(msg)
  {}
  Init_SetTrafficLight_Event_response request(::audix_interfaces::srv::SetTrafficLight_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_SetTrafficLight_Event_response(msg_);
  }

private:
  ::audix_interfaces::srv::SetTrafficLight_Event msg_;
};

class Init_SetTrafficLight_Event_info
{
public:
  Init_SetTrafficLight_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SetTrafficLight_Event_request info(::audix_interfaces::srv::SetTrafficLight_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_SetTrafficLight_Event_request(msg_);
  }

private:
  ::audix_interfaces::srv::SetTrafficLight_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::audix_interfaces::srv::SetTrafficLight_Event>()
{
  return audix_interfaces::srv::builder::Init_SetTrafficLight_Event_info();
}

}  // namespace audix_interfaces

#endif  // AUDIX_INTERFACES__SRV__DETAIL__SET_TRAFFIC_LIGHT__BUILDER_HPP_
