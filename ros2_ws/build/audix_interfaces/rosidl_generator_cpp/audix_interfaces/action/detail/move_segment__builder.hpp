// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from audix_interfaces:action/MoveSegment.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "audix_interfaces/action/move_segment.hpp"


#ifndef AUDIX_INTERFACES__ACTION__DETAIL__MOVE_SEGMENT__BUILDER_HPP_
#define AUDIX_INTERFACES__ACTION__DETAIL__MOVE_SEGMENT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "audix_interfaces/action/detail/move_segment__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace audix_interfaces
{

namespace action
{

namespace builder
{

class Init_MoveSegment_Goal_timeout_s
{
public:
  explicit Init_MoveSegment_Goal_timeout_s(::audix_interfaces::action::MoveSegment_Goal & msg)
  : msg_(msg)
  {}
  ::audix_interfaces::action::MoveSegment_Goal timeout_s(::audix_interfaces::action::MoveSegment_Goal::_timeout_s_type arg)
  {
    msg_.timeout_s = std::move(arg);
    return std::move(msg_);
  }

private:
  ::audix_interfaces::action::MoveSegment_Goal msg_;
};

class Init_MoveSegment_Goal_heading_deg
{
public:
  explicit Init_MoveSegment_Goal_heading_deg(::audix_interfaces::action::MoveSegment_Goal & msg)
  : msg_(msg)
  {}
  Init_MoveSegment_Goal_timeout_s heading_deg(::audix_interfaces::action::MoveSegment_Goal::_heading_deg_type arg)
  {
    msg_.heading_deg = std::move(arg);
    return Init_MoveSegment_Goal_timeout_s(msg_);
  }

private:
  ::audix_interfaces::action::MoveSegment_Goal msg_;
};

class Init_MoveSegment_Goal_distance_m
{
public:
  explicit Init_MoveSegment_Goal_distance_m(::audix_interfaces::action::MoveSegment_Goal & msg)
  : msg_(msg)
  {}
  Init_MoveSegment_Goal_heading_deg distance_m(::audix_interfaces::action::MoveSegment_Goal::_distance_m_type arg)
  {
    msg_.distance_m = std::move(arg);
    return Init_MoveSegment_Goal_heading_deg(msg_);
  }

private:
  ::audix_interfaces::action::MoveSegment_Goal msg_;
};

class Init_MoveSegment_Goal_angle_deg
{
public:
  Init_MoveSegment_Goal_angle_deg()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveSegment_Goal_distance_m angle_deg(::audix_interfaces::action::MoveSegment_Goal::_angle_deg_type arg)
  {
    msg_.angle_deg = std::move(arg);
    return Init_MoveSegment_Goal_distance_m(msg_);
  }

private:
  ::audix_interfaces::action::MoveSegment_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::audix_interfaces::action::MoveSegment_Goal>()
{
  return audix_interfaces::action::builder::Init_MoveSegment_Goal_angle_deg();
}

}  // namespace audix_interfaces


namespace audix_interfaces
{

namespace action
{

namespace builder
{

class Init_MoveSegment_Result_raw_json
{
public:
  explicit Init_MoveSegment_Result_raw_json(::audix_interfaces::action::MoveSegment_Result & msg)
  : msg_(msg)
  {}
  ::audix_interfaces::action::MoveSegment_Result raw_json(::audix_interfaces::action::MoveSegment_Result::_raw_json_type arg)
  {
    msg_.raw_json = std::move(arg);
    return std::move(msg_);
  }

private:
  ::audix_interfaces::action::MoveSegment_Result msg_;
};

class Init_MoveSegment_Result_heading_deg
{
public:
  explicit Init_MoveSegment_Result_heading_deg(::audix_interfaces::action::MoveSegment_Result & msg)
  : msg_(msg)
  {}
  Init_MoveSegment_Result_raw_json heading_deg(::audix_interfaces::action::MoveSegment_Result::_heading_deg_type arg)
  {
    msg_.heading_deg = std::move(arg);
    return Init_MoveSegment_Result_raw_json(msg_);
  }

private:
  ::audix_interfaces::action::MoveSegment_Result msg_;
};

class Init_MoveSegment_Result_strafe_cm
{
public:
  explicit Init_MoveSegment_Result_strafe_cm(::audix_interfaces::action::MoveSegment_Result & msg)
  : msg_(msg)
  {}
  Init_MoveSegment_Result_heading_deg strafe_cm(::audix_interfaces::action::MoveSegment_Result::_strafe_cm_type arg)
  {
    msg_.strafe_cm = std::move(arg);
    return Init_MoveSegment_Result_heading_deg(msg_);
  }

private:
  ::audix_interfaces::action::MoveSegment_Result msg_;
};

class Init_MoveSegment_Result_forward_cm
{
public:
  explicit Init_MoveSegment_Result_forward_cm(::audix_interfaces::action::MoveSegment_Result & msg)
  : msg_(msg)
  {}
  Init_MoveSegment_Result_strafe_cm forward_cm(::audix_interfaces::action::MoveSegment_Result::_forward_cm_type arg)
  {
    msg_.forward_cm = std::move(arg);
    return Init_MoveSegment_Result_strafe_cm(msg_);
  }

private:
  ::audix_interfaces::action::MoveSegment_Result msg_;
};

class Init_MoveSegment_Result_message
{
public:
  explicit Init_MoveSegment_Result_message(::audix_interfaces::action::MoveSegment_Result & msg)
  : msg_(msg)
  {}
  Init_MoveSegment_Result_forward_cm message(::audix_interfaces::action::MoveSegment_Result::_message_type arg)
  {
    msg_.message = std::move(arg);
    return Init_MoveSegment_Result_forward_cm(msg_);
  }

private:
  ::audix_interfaces::action::MoveSegment_Result msg_;
};

class Init_MoveSegment_Result_result
{
public:
  explicit Init_MoveSegment_Result_result(::audix_interfaces::action::MoveSegment_Result & msg)
  : msg_(msg)
  {}
  Init_MoveSegment_Result_message result(::audix_interfaces::action::MoveSegment_Result::_result_type arg)
  {
    msg_.result = std::move(arg);
    return Init_MoveSegment_Result_message(msg_);
  }

private:
  ::audix_interfaces::action::MoveSegment_Result msg_;
};

class Init_MoveSegment_Result_ok
{
public:
  Init_MoveSegment_Result_ok()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveSegment_Result_result ok(::audix_interfaces::action::MoveSegment_Result::_ok_type arg)
  {
    msg_.ok = std::move(arg);
    return Init_MoveSegment_Result_result(msg_);
  }

private:
  ::audix_interfaces::action::MoveSegment_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::audix_interfaces::action::MoveSegment_Result>()
{
  return audix_interfaces::action::builder::Init_MoveSegment_Result_ok();
}

}  // namespace audix_interfaces


namespace audix_interfaces
{

namespace action
{

namespace builder
{

class Init_MoveSegment_Feedback_heading_deg
{
public:
  explicit Init_MoveSegment_Feedback_heading_deg(::audix_interfaces::action::MoveSegment_Feedback & msg)
  : msg_(msg)
  {}
  ::audix_interfaces::action::MoveSegment_Feedback heading_deg(::audix_interfaces::action::MoveSegment_Feedback::_heading_deg_type arg)
  {
    msg_.heading_deg = std::move(arg);
    return std::move(msg_);
  }

private:
  ::audix_interfaces::action::MoveSegment_Feedback msg_;
};

class Init_MoveSegment_Feedback_strafe_cm
{
public:
  explicit Init_MoveSegment_Feedback_strafe_cm(::audix_interfaces::action::MoveSegment_Feedback & msg)
  : msg_(msg)
  {}
  Init_MoveSegment_Feedback_heading_deg strafe_cm(::audix_interfaces::action::MoveSegment_Feedback::_strafe_cm_type arg)
  {
    msg_.strafe_cm = std::move(arg);
    return Init_MoveSegment_Feedback_heading_deg(msg_);
  }

private:
  ::audix_interfaces::action::MoveSegment_Feedback msg_;
};

class Init_MoveSegment_Feedback_forward_cm
{
public:
  explicit Init_MoveSegment_Feedback_forward_cm(::audix_interfaces::action::MoveSegment_Feedback & msg)
  : msg_(msg)
  {}
  Init_MoveSegment_Feedback_strafe_cm forward_cm(::audix_interfaces::action::MoveSegment_Feedback::_forward_cm_type arg)
  {
    msg_.forward_cm = std::move(arg);
    return Init_MoveSegment_Feedback_strafe_cm(msg_);
  }

private:
  ::audix_interfaces::action::MoveSegment_Feedback msg_;
};

class Init_MoveSegment_Feedback_elapsed_s
{
public:
  Init_MoveSegment_Feedback_elapsed_s()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveSegment_Feedback_forward_cm elapsed_s(::audix_interfaces::action::MoveSegment_Feedback::_elapsed_s_type arg)
  {
    msg_.elapsed_s = std::move(arg);
    return Init_MoveSegment_Feedback_forward_cm(msg_);
  }

private:
  ::audix_interfaces::action::MoveSegment_Feedback msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::audix_interfaces::action::MoveSegment_Feedback>()
{
  return audix_interfaces::action::builder::Init_MoveSegment_Feedback_elapsed_s();
}

}  // namespace audix_interfaces


namespace audix_interfaces
{

namespace action
{

namespace builder
{

class Init_MoveSegment_SendGoal_Request_goal
{
public:
  explicit Init_MoveSegment_SendGoal_Request_goal(::audix_interfaces::action::MoveSegment_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::audix_interfaces::action::MoveSegment_SendGoal_Request goal(::audix_interfaces::action::MoveSegment_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::audix_interfaces::action::MoveSegment_SendGoal_Request msg_;
};

class Init_MoveSegment_SendGoal_Request_goal_id
{
public:
  Init_MoveSegment_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveSegment_SendGoal_Request_goal goal_id(::audix_interfaces::action::MoveSegment_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_MoveSegment_SendGoal_Request_goal(msg_);
  }

private:
  ::audix_interfaces::action::MoveSegment_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::audix_interfaces::action::MoveSegment_SendGoal_Request>()
{
  return audix_interfaces::action::builder::Init_MoveSegment_SendGoal_Request_goal_id();
}

}  // namespace audix_interfaces


namespace audix_interfaces
{

namespace action
{

namespace builder
{

class Init_MoveSegment_SendGoal_Response_stamp
{
public:
  explicit Init_MoveSegment_SendGoal_Response_stamp(::audix_interfaces::action::MoveSegment_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::audix_interfaces::action::MoveSegment_SendGoal_Response stamp(::audix_interfaces::action::MoveSegment_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::audix_interfaces::action::MoveSegment_SendGoal_Response msg_;
};

class Init_MoveSegment_SendGoal_Response_accepted
{
public:
  Init_MoveSegment_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveSegment_SendGoal_Response_stamp accepted(::audix_interfaces::action::MoveSegment_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_MoveSegment_SendGoal_Response_stamp(msg_);
  }

private:
  ::audix_interfaces::action::MoveSegment_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::audix_interfaces::action::MoveSegment_SendGoal_Response>()
{
  return audix_interfaces::action::builder::Init_MoveSegment_SendGoal_Response_accepted();
}

}  // namespace audix_interfaces


namespace audix_interfaces
{

namespace action
{

namespace builder
{

class Init_MoveSegment_SendGoal_Event_response
{
public:
  explicit Init_MoveSegment_SendGoal_Event_response(::audix_interfaces::action::MoveSegment_SendGoal_Event & msg)
  : msg_(msg)
  {}
  ::audix_interfaces::action::MoveSegment_SendGoal_Event response(::audix_interfaces::action::MoveSegment_SendGoal_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::audix_interfaces::action::MoveSegment_SendGoal_Event msg_;
};

class Init_MoveSegment_SendGoal_Event_request
{
public:
  explicit Init_MoveSegment_SendGoal_Event_request(::audix_interfaces::action::MoveSegment_SendGoal_Event & msg)
  : msg_(msg)
  {}
  Init_MoveSegment_SendGoal_Event_response request(::audix_interfaces::action::MoveSegment_SendGoal_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_MoveSegment_SendGoal_Event_response(msg_);
  }

private:
  ::audix_interfaces::action::MoveSegment_SendGoal_Event msg_;
};

class Init_MoveSegment_SendGoal_Event_info
{
public:
  Init_MoveSegment_SendGoal_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveSegment_SendGoal_Event_request info(::audix_interfaces::action::MoveSegment_SendGoal_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_MoveSegment_SendGoal_Event_request(msg_);
  }

private:
  ::audix_interfaces::action::MoveSegment_SendGoal_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::audix_interfaces::action::MoveSegment_SendGoal_Event>()
{
  return audix_interfaces::action::builder::Init_MoveSegment_SendGoal_Event_info();
}

}  // namespace audix_interfaces


namespace audix_interfaces
{

namespace action
{

namespace builder
{

class Init_MoveSegment_GetResult_Request_goal_id
{
public:
  Init_MoveSegment_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::audix_interfaces::action::MoveSegment_GetResult_Request goal_id(::audix_interfaces::action::MoveSegment_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::audix_interfaces::action::MoveSegment_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::audix_interfaces::action::MoveSegment_GetResult_Request>()
{
  return audix_interfaces::action::builder::Init_MoveSegment_GetResult_Request_goal_id();
}

}  // namespace audix_interfaces


namespace audix_interfaces
{

namespace action
{

namespace builder
{

class Init_MoveSegment_GetResult_Response_result
{
public:
  explicit Init_MoveSegment_GetResult_Response_result(::audix_interfaces::action::MoveSegment_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::audix_interfaces::action::MoveSegment_GetResult_Response result(::audix_interfaces::action::MoveSegment_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::audix_interfaces::action::MoveSegment_GetResult_Response msg_;
};

class Init_MoveSegment_GetResult_Response_status
{
public:
  Init_MoveSegment_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveSegment_GetResult_Response_result status(::audix_interfaces::action::MoveSegment_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_MoveSegment_GetResult_Response_result(msg_);
  }

private:
  ::audix_interfaces::action::MoveSegment_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::audix_interfaces::action::MoveSegment_GetResult_Response>()
{
  return audix_interfaces::action::builder::Init_MoveSegment_GetResult_Response_status();
}

}  // namespace audix_interfaces


namespace audix_interfaces
{

namespace action
{

namespace builder
{

class Init_MoveSegment_GetResult_Event_response
{
public:
  explicit Init_MoveSegment_GetResult_Event_response(::audix_interfaces::action::MoveSegment_GetResult_Event & msg)
  : msg_(msg)
  {}
  ::audix_interfaces::action::MoveSegment_GetResult_Event response(::audix_interfaces::action::MoveSegment_GetResult_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::audix_interfaces::action::MoveSegment_GetResult_Event msg_;
};

class Init_MoveSegment_GetResult_Event_request
{
public:
  explicit Init_MoveSegment_GetResult_Event_request(::audix_interfaces::action::MoveSegment_GetResult_Event & msg)
  : msg_(msg)
  {}
  Init_MoveSegment_GetResult_Event_response request(::audix_interfaces::action::MoveSegment_GetResult_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_MoveSegment_GetResult_Event_response(msg_);
  }

private:
  ::audix_interfaces::action::MoveSegment_GetResult_Event msg_;
};

class Init_MoveSegment_GetResult_Event_info
{
public:
  Init_MoveSegment_GetResult_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveSegment_GetResult_Event_request info(::audix_interfaces::action::MoveSegment_GetResult_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_MoveSegment_GetResult_Event_request(msg_);
  }

private:
  ::audix_interfaces::action::MoveSegment_GetResult_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::audix_interfaces::action::MoveSegment_GetResult_Event>()
{
  return audix_interfaces::action::builder::Init_MoveSegment_GetResult_Event_info();
}

}  // namespace audix_interfaces


namespace audix_interfaces
{

namespace action
{

namespace builder
{

class Init_MoveSegment_FeedbackMessage_feedback
{
public:
  explicit Init_MoveSegment_FeedbackMessage_feedback(::audix_interfaces::action::MoveSegment_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::audix_interfaces::action::MoveSegment_FeedbackMessage feedback(::audix_interfaces::action::MoveSegment_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::audix_interfaces::action::MoveSegment_FeedbackMessage msg_;
};

class Init_MoveSegment_FeedbackMessage_goal_id
{
public:
  Init_MoveSegment_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveSegment_FeedbackMessage_feedback goal_id(::audix_interfaces::action::MoveSegment_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_MoveSegment_FeedbackMessage_feedback(msg_);
  }

private:
  ::audix_interfaces::action::MoveSegment_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::audix_interfaces::action::MoveSegment_FeedbackMessage>()
{
  return audix_interfaces::action::builder::Init_MoveSegment_FeedbackMessage_goal_id();
}

}  // namespace audix_interfaces

#endif  // AUDIX_INTERFACES__ACTION__DETAIL__MOVE_SEGMENT__BUILDER_HPP_
