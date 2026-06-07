// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from audix_interfaces:action/LiftMove.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "audix_interfaces/action/lift_move.hpp"


#ifndef AUDIX_INTERFACES__ACTION__DETAIL__LIFT_MOVE__BUILDER_HPP_
#define AUDIX_INTERFACES__ACTION__DETAIL__LIFT_MOVE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "audix_interfaces/action/detail/lift_move__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace audix_interfaces
{

namespace action
{

namespace builder
{

class Init_LiftMove_Goal_speed_sps
{
public:
  explicit Init_LiftMove_Goal_speed_sps(::audix_interfaces::action::LiftMove_Goal & msg)
  : msg_(msg)
  {}
  ::audix_interfaces::action::LiftMove_Goal speed_sps(::audix_interfaces::action::LiftMove_Goal::_speed_sps_type arg)
  {
    msg_.speed_sps = std::move(arg);
    return std::move(msg_);
  }

private:
  ::audix_interfaces::action::LiftMove_Goal msg_;
};

class Init_LiftMove_Goal_direction
{
public:
  explicit Init_LiftMove_Goal_direction(::audix_interfaces::action::LiftMove_Goal & msg)
  : msg_(msg)
  {}
  Init_LiftMove_Goal_speed_sps direction(::audix_interfaces::action::LiftMove_Goal::_direction_type arg)
  {
    msg_.direction = std::move(arg);
    return Init_LiftMove_Goal_speed_sps(msg_);
  }

private:
  ::audix_interfaces::action::LiftMove_Goal msg_;
};

class Init_LiftMove_Goal_steps
{
public:
  Init_LiftMove_Goal_steps()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_LiftMove_Goal_direction steps(::audix_interfaces::action::LiftMove_Goal::_steps_type arg)
  {
    msg_.steps = std::move(arg);
    return Init_LiftMove_Goal_direction(msg_);
  }

private:
  ::audix_interfaces::action::LiftMove_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::audix_interfaces::action::LiftMove_Goal>()
{
  return audix_interfaces::action::builder::Init_LiftMove_Goal_steps();
}

}  // namespace audix_interfaces


namespace audix_interfaces
{

namespace action
{

namespace builder
{

class Init_LiftMove_Result_delta_steps
{
public:
  explicit Init_LiftMove_Result_delta_steps(::audix_interfaces::action::LiftMove_Result & msg)
  : msg_(msg)
  {}
  ::audix_interfaces::action::LiftMove_Result delta_steps(::audix_interfaces::action::LiftMove_Result::_delta_steps_type arg)
  {
    msg_.delta_steps = std::move(arg);
    return std::move(msg_);
  }

private:
  ::audix_interfaces::action::LiftMove_Result msg_;
};

class Init_LiftMove_Result_end_position_steps
{
public:
  explicit Init_LiftMove_Result_end_position_steps(::audix_interfaces::action::LiftMove_Result & msg)
  : msg_(msg)
  {}
  Init_LiftMove_Result_delta_steps end_position_steps(::audix_interfaces::action::LiftMove_Result::_end_position_steps_type arg)
  {
    msg_.end_position_steps = std::move(arg);
    return Init_LiftMove_Result_delta_steps(msg_);
  }

private:
  ::audix_interfaces::action::LiftMove_Result msg_;
};

class Init_LiftMove_Result_start_position_steps
{
public:
  explicit Init_LiftMove_Result_start_position_steps(::audix_interfaces::action::LiftMove_Result & msg)
  : msg_(msg)
  {}
  Init_LiftMove_Result_end_position_steps start_position_steps(::audix_interfaces::action::LiftMove_Result::_start_position_steps_type arg)
  {
    msg_.start_position_steps = std::move(arg);
    return Init_LiftMove_Result_end_position_steps(msg_);
  }

private:
  ::audix_interfaces::action::LiftMove_Result msg_;
};

class Init_LiftMove_Result_message
{
public:
  explicit Init_LiftMove_Result_message(::audix_interfaces::action::LiftMove_Result & msg)
  : msg_(msg)
  {}
  Init_LiftMove_Result_start_position_steps message(::audix_interfaces::action::LiftMove_Result::_message_type arg)
  {
    msg_.message = std::move(arg);
    return Init_LiftMove_Result_start_position_steps(msg_);
  }

private:
  ::audix_interfaces::action::LiftMove_Result msg_;
};

class Init_LiftMove_Result_ok
{
public:
  Init_LiftMove_Result_ok()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_LiftMove_Result_message ok(::audix_interfaces::action::LiftMove_Result::_ok_type arg)
  {
    msg_.ok = std::move(arg);
    return Init_LiftMove_Result_message(msg_);
  }

private:
  ::audix_interfaces::action::LiftMove_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::audix_interfaces::action::LiftMove_Result>()
{
  return audix_interfaces::action::builder::Init_LiftMove_Result_ok();
}

}  // namespace audix_interfaces


namespace audix_interfaces
{

namespace action
{

namespace builder
{

class Init_LiftMove_Feedback_current_position_steps
{
public:
  explicit Init_LiftMove_Feedback_current_position_steps(::audix_interfaces::action::LiftMove_Feedback & msg)
  : msg_(msg)
  {}
  ::audix_interfaces::action::LiftMove_Feedback current_position_steps(::audix_interfaces::action::LiftMove_Feedback::_current_position_steps_type arg)
  {
    msg_.current_position_steps = std::move(arg);
    return std::move(msg_);
  }

private:
  ::audix_interfaces::action::LiftMove_Feedback msg_;
};

class Init_LiftMove_Feedback_remaining_steps
{
public:
  Init_LiftMove_Feedback_remaining_steps()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_LiftMove_Feedback_current_position_steps remaining_steps(::audix_interfaces::action::LiftMove_Feedback::_remaining_steps_type arg)
  {
    msg_.remaining_steps = std::move(arg);
    return Init_LiftMove_Feedback_current_position_steps(msg_);
  }

private:
  ::audix_interfaces::action::LiftMove_Feedback msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::audix_interfaces::action::LiftMove_Feedback>()
{
  return audix_interfaces::action::builder::Init_LiftMove_Feedback_remaining_steps();
}

}  // namespace audix_interfaces


namespace audix_interfaces
{

namespace action
{

namespace builder
{

class Init_LiftMove_SendGoal_Request_goal
{
public:
  explicit Init_LiftMove_SendGoal_Request_goal(::audix_interfaces::action::LiftMove_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::audix_interfaces::action::LiftMove_SendGoal_Request goal(::audix_interfaces::action::LiftMove_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::audix_interfaces::action::LiftMove_SendGoal_Request msg_;
};

class Init_LiftMove_SendGoal_Request_goal_id
{
public:
  Init_LiftMove_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_LiftMove_SendGoal_Request_goal goal_id(::audix_interfaces::action::LiftMove_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_LiftMove_SendGoal_Request_goal(msg_);
  }

private:
  ::audix_interfaces::action::LiftMove_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::audix_interfaces::action::LiftMove_SendGoal_Request>()
{
  return audix_interfaces::action::builder::Init_LiftMove_SendGoal_Request_goal_id();
}

}  // namespace audix_interfaces


namespace audix_interfaces
{

namespace action
{

namespace builder
{

class Init_LiftMove_SendGoal_Response_stamp
{
public:
  explicit Init_LiftMove_SendGoal_Response_stamp(::audix_interfaces::action::LiftMove_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::audix_interfaces::action::LiftMove_SendGoal_Response stamp(::audix_interfaces::action::LiftMove_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::audix_interfaces::action::LiftMove_SendGoal_Response msg_;
};

class Init_LiftMove_SendGoal_Response_accepted
{
public:
  Init_LiftMove_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_LiftMove_SendGoal_Response_stamp accepted(::audix_interfaces::action::LiftMove_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_LiftMove_SendGoal_Response_stamp(msg_);
  }

private:
  ::audix_interfaces::action::LiftMove_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::audix_interfaces::action::LiftMove_SendGoal_Response>()
{
  return audix_interfaces::action::builder::Init_LiftMove_SendGoal_Response_accepted();
}

}  // namespace audix_interfaces


namespace audix_interfaces
{

namespace action
{

namespace builder
{

class Init_LiftMove_SendGoal_Event_response
{
public:
  explicit Init_LiftMove_SendGoal_Event_response(::audix_interfaces::action::LiftMove_SendGoal_Event & msg)
  : msg_(msg)
  {}
  ::audix_interfaces::action::LiftMove_SendGoal_Event response(::audix_interfaces::action::LiftMove_SendGoal_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::audix_interfaces::action::LiftMove_SendGoal_Event msg_;
};

class Init_LiftMove_SendGoal_Event_request
{
public:
  explicit Init_LiftMove_SendGoal_Event_request(::audix_interfaces::action::LiftMove_SendGoal_Event & msg)
  : msg_(msg)
  {}
  Init_LiftMove_SendGoal_Event_response request(::audix_interfaces::action::LiftMove_SendGoal_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_LiftMove_SendGoal_Event_response(msg_);
  }

private:
  ::audix_interfaces::action::LiftMove_SendGoal_Event msg_;
};

class Init_LiftMove_SendGoal_Event_info
{
public:
  Init_LiftMove_SendGoal_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_LiftMove_SendGoal_Event_request info(::audix_interfaces::action::LiftMove_SendGoal_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_LiftMove_SendGoal_Event_request(msg_);
  }

private:
  ::audix_interfaces::action::LiftMove_SendGoal_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::audix_interfaces::action::LiftMove_SendGoal_Event>()
{
  return audix_interfaces::action::builder::Init_LiftMove_SendGoal_Event_info();
}

}  // namespace audix_interfaces


namespace audix_interfaces
{

namespace action
{

namespace builder
{

class Init_LiftMove_GetResult_Request_goal_id
{
public:
  Init_LiftMove_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::audix_interfaces::action::LiftMove_GetResult_Request goal_id(::audix_interfaces::action::LiftMove_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::audix_interfaces::action::LiftMove_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::audix_interfaces::action::LiftMove_GetResult_Request>()
{
  return audix_interfaces::action::builder::Init_LiftMove_GetResult_Request_goal_id();
}

}  // namespace audix_interfaces


namespace audix_interfaces
{

namespace action
{

namespace builder
{

class Init_LiftMove_GetResult_Response_result
{
public:
  explicit Init_LiftMove_GetResult_Response_result(::audix_interfaces::action::LiftMove_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::audix_interfaces::action::LiftMove_GetResult_Response result(::audix_interfaces::action::LiftMove_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::audix_interfaces::action::LiftMove_GetResult_Response msg_;
};

class Init_LiftMove_GetResult_Response_status
{
public:
  Init_LiftMove_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_LiftMove_GetResult_Response_result status(::audix_interfaces::action::LiftMove_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_LiftMove_GetResult_Response_result(msg_);
  }

private:
  ::audix_interfaces::action::LiftMove_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::audix_interfaces::action::LiftMove_GetResult_Response>()
{
  return audix_interfaces::action::builder::Init_LiftMove_GetResult_Response_status();
}

}  // namespace audix_interfaces


namespace audix_interfaces
{

namespace action
{

namespace builder
{

class Init_LiftMove_GetResult_Event_response
{
public:
  explicit Init_LiftMove_GetResult_Event_response(::audix_interfaces::action::LiftMove_GetResult_Event & msg)
  : msg_(msg)
  {}
  ::audix_interfaces::action::LiftMove_GetResult_Event response(::audix_interfaces::action::LiftMove_GetResult_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::audix_interfaces::action::LiftMove_GetResult_Event msg_;
};

class Init_LiftMove_GetResult_Event_request
{
public:
  explicit Init_LiftMove_GetResult_Event_request(::audix_interfaces::action::LiftMove_GetResult_Event & msg)
  : msg_(msg)
  {}
  Init_LiftMove_GetResult_Event_response request(::audix_interfaces::action::LiftMove_GetResult_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_LiftMove_GetResult_Event_response(msg_);
  }

private:
  ::audix_interfaces::action::LiftMove_GetResult_Event msg_;
};

class Init_LiftMove_GetResult_Event_info
{
public:
  Init_LiftMove_GetResult_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_LiftMove_GetResult_Event_request info(::audix_interfaces::action::LiftMove_GetResult_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_LiftMove_GetResult_Event_request(msg_);
  }

private:
  ::audix_interfaces::action::LiftMove_GetResult_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::audix_interfaces::action::LiftMove_GetResult_Event>()
{
  return audix_interfaces::action::builder::Init_LiftMove_GetResult_Event_info();
}

}  // namespace audix_interfaces


namespace audix_interfaces
{

namespace action
{

namespace builder
{

class Init_LiftMove_FeedbackMessage_feedback
{
public:
  explicit Init_LiftMove_FeedbackMessage_feedback(::audix_interfaces::action::LiftMove_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::audix_interfaces::action::LiftMove_FeedbackMessage feedback(::audix_interfaces::action::LiftMove_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::audix_interfaces::action::LiftMove_FeedbackMessage msg_;
};

class Init_LiftMove_FeedbackMessage_goal_id
{
public:
  Init_LiftMove_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_LiftMove_FeedbackMessage_feedback goal_id(::audix_interfaces::action::LiftMove_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_LiftMove_FeedbackMessage_feedback(msg_);
  }

private:
  ::audix_interfaces::action::LiftMove_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::audix_interfaces::action::LiftMove_FeedbackMessage>()
{
  return audix_interfaces::action::builder::Init_LiftMove_FeedbackMessage_goal_id();
}

}  // namespace audix_interfaces

#endif  // AUDIX_INTERFACES__ACTION__DETAIL__LIFT_MOVE__BUILDER_HPP_
