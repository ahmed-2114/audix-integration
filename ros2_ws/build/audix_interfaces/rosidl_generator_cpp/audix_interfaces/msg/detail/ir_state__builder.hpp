// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from audix_interfaces:msg/IrState.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "audix_interfaces/msg/ir_state.hpp"


#ifndef AUDIX_INTERFACES__MSG__DETAIL__IR_STATE__BUILDER_HPP_
#define AUDIX_INTERFACES__MSG__DETAIL__IR_STATE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "audix_interfaces/msg/detail/ir_state__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace audix_interfaces
{

namespace msg
{

namespace builder
{

class Init_IrState_active
{
public:
  explicit Init_IrState_active(::audix_interfaces::msg::IrState & msg)
  : msg_(msg)
  {}
  ::audix_interfaces::msg::IrState active(::audix_interfaces::msg::IrState::_active_type arg)
  {
    msg_.active = std::move(arg);
    return std::move(msg_);
  }

private:
  ::audix_interfaces::msg::IrState msg_;
};

class Init_IrState_left
{
public:
  explicit Init_IrState_left(::audix_interfaces::msg::IrState & msg)
  : msg_(msg)
  {}
  Init_IrState_active left(::audix_interfaces::msg::IrState::_left_type arg)
  {
    msg_.left = std::move(arg);
    return Init_IrState_active(msg_);
  }

private:
  ::audix_interfaces::msg::IrState msg_;
};

class Init_IrState_back
{
public:
  explicit Init_IrState_back(::audix_interfaces::msg::IrState & msg)
  : msg_(msg)
  {}
  Init_IrState_left back(::audix_interfaces::msg::IrState::_back_type arg)
  {
    msg_.back = std::move(arg);
    return Init_IrState_left(msg_);
  }

private:
  ::audix_interfaces::msg::IrState msg_;
};

class Init_IrState_right
{
public:
  explicit Init_IrState_right(::audix_interfaces::msg::IrState & msg)
  : msg_(msg)
  {}
  Init_IrState_back right(::audix_interfaces::msg::IrState::_right_type arg)
  {
    msg_.right = std::move(arg);
    return Init_IrState_back(msg_);
  }

private:
  ::audix_interfaces::msg::IrState msg_;
};

class Init_IrState_front_right
{
public:
  explicit Init_IrState_front_right(::audix_interfaces::msg::IrState & msg)
  : msg_(msg)
  {}
  Init_IrState_right front_right(::audix_interfaces::msg::IrState::_front_right_type arg)
  {
    msg_.front_right = std::move(arg);
    return Init_IrState_right(msg_);
  }

private:
  ::audix_interfaces::msg::IrState msg_;
};

class Init_IrState_front
{
public:
  explicit Init_IrState_front(::audix_interfaces::msg::IrState & msg)
  : msg_(msg)
  {}
  Init_IrState_front_right front(::audix_interfaces::msg::IrState::_front_type arg)
  {
    msg_.front = std::move(arg);
    return Init_IrState_front_right(msg_);
  }

private:
  ::audix_interfaces::msg::IrState msg_;
};

class Init_IrState_front_left
{
public:
  explicit Init_IrState_front_left(::audix_interfaces::msg::IrState & msg)
  : msg_(msg)
  {}
  Init_IrState_front front_left(::audix_interfaces::msg::IrState::_front_left_type arg)
  {
    msg_.front_left = std::move(arg);
    return Init_IrState_front(msg_);
  }

private:
  ::audix_interfaces::msg::IrState msg_;
};

class Init_IrState_header
{
public:
  Init_IrState_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_IrState_front_left header(::audix_interfaces::msg::IrState::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_IrState_front_left(msg_);
  }

private:
  ::audix_interfaces::msg::IrState msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::audix_interfaces::msg::IrState>()
{
  return audix_interfaces::msg::builder::Init_IrState_header();
}

}  // namespace audix_interfaces

#endif  // AUDIX_INTERFACES__MSG__DETAIL__IR_STATE__BUILDER_HPP_
