// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from audix_interfaces:action/MoveSegment.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "audix_interfaces/action/move_segment.hpp"


#ifndef AUDIX_INTERFACES__ACTION__DETAIL__MOVE_SEGMENT__STRUCT_HPP_
#define AUDIX_INTERFACES__ACTION__DETAIL__MOVE_SEGMENT__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__audix_interfaces__action__MoveSegment_Goal __attribute__((deprecated))
#else
# define DEPRECATED__audix_interfaces__action__MoveSegment_Goal __declspec(deprecated)
#endif

namespace audix_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct MoveSegment_Goal_
{
  using Type = MoveSegment_Goal_<ContainerAllocator>;

  explicit MoveSegment_Goal_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->angle_deg = 0.0f;
      this->distance_m = 0.0f;
      this->heading_deg = 0.0f;
      this->timeout_s = 0.0f;
    }
  }

  explicit MoveSegment_Goal_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->angle_deg = 0.0f;
      this->distance_m = 0.0f;
      this->heading_deg = 0.0f;
      this->timeout_s = 0.0f;
    }
  }

  // field types and members
  using _angle_deg_type =
    float;
  _angle_deg_type angle_deg;
  using _distance_m_type =
    float;
  _distance_m_type distance_m;
  using _heading_deg_type =
    float;
  _heading_deg_type heading_deg;
  using _timeout_s_type =
    float;
  _timeout_s_type timeout_s;

  // setters for named parameter idiom
  Type & set__angle_deg(
    const float & _arg)
  {
    this->angle_deg = _arg;
    return *this;
  }
  Type & set__distance_m(
    const float & _arg)
  {
    this->distance_m = _arg;
    return *this;
  }
  Type & set__heading_deg(
    const float & _arg)
  {
    this->heading_deg = _arg;
    return *this;
  }
  Type & set__timeout_s(
    const float & _arg)
  {
    this->timeout_s = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    audix_interfaces::action::MoveSegment_Goal_<ContainerAllocator> *;
  using ConstRawPtr =
    const audix_interfaces::action::MoveSegment_Goal_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<audix_interfaces::action::MoveSegment_Goal_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<audix_interfaces::action::MoveSegment_Goal_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      audix_interfaces::action::MoveSegment_Goal_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<audix_interfaces::action::MoveSegment_Goal_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      audix_interfaces::action::MoveSegment_Goal_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<audix_interfaces::action::MoveSegment_Goal_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<audix_interfaces::action::MoveSegment_Goal_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<audix_interfaces::action::MoveSegment_Goal_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__audix_interfaces__action__MoveSegment_Goal
    std::shared_ptr<audix_interfaces::action::MoveSegment_Goal_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__audix_interfaces__action__MoveSegment_Goal
    std::shared_ptr<audix_interfaces::action::MoveSegment_Goal_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MoveSegment_Goal_ & other) const
  {
    if (this->angle_deg != other.angle_deg) {
      return false;
    }
    if (this->distance_m != other.distance_m) {
      return false;
    }
    if (this->heading_deg != other.heading_deg) {
      return false;
    }
    if (this->timeout_s != other.timeout_s) {
      return false;
    }
    return true;
  }
  bool operator!=(const MoveSegment_Goal_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MoveSegment_Goal_

// alias to use template instance with default allocator
using MoveSegment_Goal =
  audix_interfaces::action::MoveSegment_Goal_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace audix_interfaces


#ifndef _WIN32
# define DEPRECATED__audix_interfaces__action__MoveSegment_Result __attribute__((deprecated))
#else
# define DEPRECATED__audix_interfaces__action__MoveSegment_Result __declspec(deprecated)
#endif

namespace audix_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct MoveSegment_Result_
{
  using Type = MoveSegment_Result_<ContainerAllocator>;

  explicit MoveSegment_Result_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->ok = false;
      this->result = "";
      this->message = "";
      this->forward_cm = 0.0f;
      this->strafe_cm = 0.0f;
      this->heading_deg = 0.0f;
      this->raw_json = "";
    }
  }

  explicit MoveSegment_Result_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : result(_alloc),
    message(_alloc),
    raw_json(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->ok = false;
      this->result = "";
      this->message = "";
      this->forward_cm = 0.0f;
      this->strafe_cm = 0.0f;
      this->heading_deg = 0.0f;
      this->raw_json = "";
    }
  }

  // field types and members
  using _ok_type =
    bool;
  _ok_type ok;
  using _result_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _result_type result;
  using _message_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _message_type message;
  using _forward_cm_type =
    float;
  _forward_cm_type forward_cm;
  using _strafe_cm_type =
    float;
  _strafe_cm_type strafe_cm;
  using _heading_deg_type =
    float;
  _heading_deg_type heading_deg;
  using _raw_json_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _raw_json_type raw_json;

  // setters for named parameter idiom
  Type & set__ok(
    const bool & _arg)
  {
    this->ok = _arg;
    return *this;
  }
  Type & set__result(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->result = _arg;
    return *this;
  }
  Type & set__message(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->message = _arg;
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
  Type & set__heading_deg(
    const float & _arg)
  {
    this->heading_deg = _arg;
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
    audix_interfaces::action::MoveSegment_Result_<ContainerAllocator> *;
  using ConstRawPtr =
    const audix_interfaces::action::MoveSegment_Result_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<audix_interfaces::action::MoveSegment_Result_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<audix_interfaces::action::MoveSegment_Result_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      audix_interfaces::action::MoveSegment_Result_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<audix_interfaces::action::MoveSegment_Result_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      audix_interfaces::action::MoveSegment_Result_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<audix_interfaces::action::MoveSegment_Result_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<audix_interfaces::action::MoveSegment_Result_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<audix_interfaces::action::MoveSegment_Result_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__audix_interfaces__action__MoveSegment_Result
    std::shared_ptr<audix_interfaces::action::MoveSegment_Result_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__audix_interfaces__action__MoveSegment_Result
    std::shared_ptr<audix_interfaces::action::MoveSegment_Result_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MoveSegment_Result_ & other) const
  {
    if (this->ok != other.ok) {
      return false;
    }
    if (this->result != other.result) {
      return false;
    }
    if (this->message != other.message) {
      return false;
    }
    if (this->forward_cm != other.forward_cm) {
      return false;
    }
    if (this->strafe_cm != other.strafe_cm) {
      return false;
    }
    if (this->heading_deg != other.heading_deg) {
      return false;
    }
    if (this->raw_json != other.raw_json) {
      return false;
    }
    return true;
  }
  bool operator!=(const MoveSegment_Result_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MoveSegment_Result_

// alias to use template instance with default allocator
using MoveSegment_Result =
  audix_interfaces::action::MoveSegment_Result_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace audix_interfaces


#ifndef _WIN32
# define DEPRECATED__audix_interfaces__action__MoveSegment_Feedback __attribute__((deprecated))
#else
# define DEPRECATED__audix_interfaces__action__MoveSegment_Feedback __declspec(deprecated)
#endif

namespace audix_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct MoveSegment_Feedback_
{
  using Type = MoveSegment_Feedback_<ContainerAllocator>;

  explicit MoveSegment_Feedback_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->elapsed_s = 0.0f;
      this->forward_cm = 0.0f;
      this->strafe_cm = 0.0f;
      this->heading_deg = 0.0f;
    }
  }

  explicit MoveSegment_Feedback_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->elapsed_s = 0.0f;
      this->forward_cm = 0.0f;
      this->strafe_cm = 0.0f;
      this->heading_deg = 0.0f;
    }
  }

  // field types and members
  using _elapsed_s_type =
    float;
  _elapsed_s_type elapsed_s;
  using _forward_cm_type =
    float;
  _forward_cm_type forward_cm;
  using _strafe_cm_type =
    float;
  _strafe_cm_type strafe_cm;
  using _heading_deg_type =
    float;
  _heading_deg_type heading_deg;

  // setters for named parameter idiom
  Type & set__elapsed_s(
    const float & _arg)
  {
    this->elapsed_s = _arg;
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
  Type & set__heading_deg(
    const float & _arg)
  {
    this->heading_deg = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    audix_interfaces::action::MoveSegment_Feedback_<ContainerAllocator> *;
  using ConstRawPtr =
    const audix_interfaces::action::MoveSegment_Feedback_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<audix_interfaces::action::MoveSegment_Feedback_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<audix_interfaces::action::MoveSegment_Feedback_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      audix_interfaces::action::MoveSegment_Feedback_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<audix_interfaces::action::MoveSegment_Feedback_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      audix_interfaces::action::MoveSegment_Feedback_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<audix_interfaces::action::MoveSegment_Feedback_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<audix_interfaces::action::MoveSegment_Feedback_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<audix_interfaces::action::MoveSegment_Feedback_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__audix_interfaces__action__MoveSegment_Feedback
    std::shared_ptr<audix_interfaces::action::MoveSegment_Feedback_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__audix_interfaces__action__MoveSegment_Feedback
    std::shared_ptr<audix_interfaces::action::MoveSegment_Feedback_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MoveSegment_Feedback_ & other) const
  {
    if (this->elapsed_s != other.elapsed_s) {
      return false;
    }
    if (this->forward_cm != other.forward_cm) {
      return false;
    }
    if (this->strafe_cm != other.strafe_cm) {
      return false;
    }
    if (this->heading_deg != other.heading_deg) {
      return false;
    }
    return true;
  }
  bool operator!=(const MoveSegment_Feedback_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MoveSegment_Feedback_

// alias to use template instance with default allocator
using MoveSegment_Feedback =
  audix_interfaces::action::MoveSegment_Feedback_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace audix_interfaces


// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"
// Member 'goal'
#include "audix_interfaces/action/detail/move_segment__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__audix_interfaces__action__MoveSegment_SendGoal_Request __attribute__((deprecated))
#else
# define DEPRECATED__audix_interfaces__action__MoveSegment_SendGoal_Request __declspec(deprecated)
#endif

namespace audix_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct MoveSegment_SendGoal_Request_
{
  using Type = MoveSegment_SendGoal_Request_<ContainerAllocator>;

  explicit MoveSegment_SendGoal_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init),
    goal(_init)
  {
    (void)_init;
  }

  explicit MoveSegment_SendGoal_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_alloc, _init),
    goal(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _goal_id_type =
    unique_identifier_msgs::msg::UUID_<ContainerAllocator>;
  _goal_id_type goal_id;
  using _goal_type =
    audix_interfaces::action::MoveSegment_Goal_<ContainerAllocator>;
  _goal_type goal;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }
  Type & set__goal(
    const audix_interfaces::action::MoveSegment_Goal_<ContainerAllocator> & _arg)
  {
    this->goal = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    audix_interfaces::action::MoveSegment_SendGoal_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const audix_interfaces::action::MoveSegment_SendGoal_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<audix_interfaces::action::MoveSegment_SendGoal_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<audix_interfaces::action::MoveSegment_SendGoal_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      audix_interfaces::action::MoveSegment_SendGoal_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<audix_interfaces::action::MoveSegment_SendGoal_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      audix_interfaces::action::MoveSegment_SendGoal_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<audix_interfaces::action::MoveSegment_SendGoal_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<audix_interfaces::action::MoveSegment_SendGoal_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<audix_interfaces::action::MoveSegment_SendGoal_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__audix_interfaces__action__MoveSegment_SendGoal_Request
    std::shared_ptr<audix_interfaces::action::MoveSegment_SendGoal_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__audix_interfaces__action__MoveSegment_SendGoal_Request
    std::shared_ptr<audix_interfaces::action::MoveSegment_SendGoal_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MoveSegment_SendGoal_Request_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    if (this->goal != other.goal) {
      return false;
    }
    return true;
  }
  bool operator!=(const MoveSegment_SendGoal_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MoveSegment_SendGoal_Request_

// alias to use template instance with default allocator
using MoveSegment_SendGoal_Request =
  audix_interfaces::action::MoveSegment_SendGoal_Request_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace audix_interfaces


// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__audix_interfaces__action__MoveSegment_SendGoal_Response __attribute__((deprecated))
#else
# define DEPRECATED__audix_interfaces__action__MoveSegment_SendGoal_Response __declspec(deprecated)
#endif

namespace audix_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct MoveSegment_SendGoal_Response_
{
  using Type = MoveSegment_SendGoal_Response_<ContainerAllocator>;

  explicit MoveSegment_SendGoal_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->accepted = false;
    }
  }

  explicit MoveSegment_SendGoal_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->accepted = false;
    }
  }

  // field types and members
  using _accepted_type =
    bool;
  _accepted_type accepted;
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;

  // setters for named parameter idiom
  Type & set__accepted(
    const bool & _arg)
  {
    this->accepted = _arg;
    return *this;
  }
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    audix_interfaces::action::MoveSegment_SendGoal_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const audix_interfaces::action::MoveSegment_SendGoal_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<audix_interfaces::action::MoveSegment_SendGoal_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<audix_interfaces::action::MoveSegment_SendGoal_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      audix_interfaces::action::MoveSegment_SendGoal_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<audix_interfaces::action::MoveSegment_SendGoal_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      audix_interfaces::action::MoveSegment_SendGoal_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<audix_interfaces::action::MoveSegment_SendGoal_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<audix_interfaces::action::MoveSegment_SendGoal_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<audix_interfaces::action::MoveSegment_SendGoal_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__audix_interfaces__action__MoveSegment_SendGoal_Response
    std::shared_ptr<audix_interfaces::action::MoveSegment_SendGoal_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__audix_interfaces__action__MoveSegment_SendGoal_Response
    std::shared_ptr<audix_interfaces::action::MoveSegment_SendGoal_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MoveSegment_SendGoal_Response_ & other) const
  {
    if (this->accepted != other.accepted) {
      return false;
    }
    if (this->stamp != other.stamp) {
      return false;
    }
    return true;
  }
  bool operator!=(const MoveSegment_SendGoal_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MoveSegment_SendGoal_Response_

// alias to use template instance with default allocator
using MoveSegment_SendGoal_Response =
  audix_interfaces::action::MoveSegment_SendGoal_Response_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace audix_interfaces


// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__audix_interfaces__action__MoveSegment_SendGoal_Event __attribute__((deprecated))
#else
# define DEPRECATED__audix_interfaces__action__MoveSegment_SendGoal_Event __declspec(deprecated)
#endif

namespace audix_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct MoveSegment_SendGoal_Event_
{
  using Type = MoveSegment_SendGoal_Event_<ContainerAllocator>;

  explicit MoveSegment_SendGoal_Event_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_init)
  {
    (void)_init;
  }

  explicit MoveSegment_SendGoal_Event_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _info_type =
    service_msgs::msg::ServiceEventInfo_<ContainerAllocator>;
  _info_type info;
  using _request_type =
    rosidl_runtime_cpp::BoundedVector<audix_interfaces::action::MoveSegment_SendGoal_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<audix_interfaces::action::MoveSegment_SendGoal_Request_<ContainerAllocator>>>;
  _request_type request;
  using _response_type =
    rosidl_runtime_cpp::BoundedVector<audix_interfaces::action::MoveSegment_SendGoal_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<audix_interfaces::action::MoveSegment_SendGoal_Response_<ContainerAllocator>>>;
  _response_type response;

  // setters for named parameter idiom
  Type & set__info(
    const service_msgs::msg::ServiceEventInfo_<ContainerAllocator> & _arg)
  {
    this->info = _arg;
    return *this;
  }
  Type & set__request(
    const rosidl_runtime_cpp::BoundedVector<audix_interfaces::action::MoveSegment_SendGoal_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<audix_interfaces::action::MoveSegment_SendGoal_Request_<ContainerAllocator>>> & _arg)
  {
    this->request = _arg;
    return *this;
  }
  Type & set__response(
    const rosidl_runtime_cpp::BoundedVector<audix_interfaces::action::MoveSegment_SendGoal_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<audix_interfaces::action::MoveSegment_SendGoal_Response_<ContainerAllocator>>> & _arg)
  {
    this->response = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    audix_interfaces::action::MoveSegment_SendGoal_Event_<ContainerAllocator> *;
  using ConstRawPtr =
    const audix_interfaces::action::MoveSegment_SendGoal_Event_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<audix_interfaces::action::MoveSegment_SendGoal_Event_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<audix_interfaces::action::MoveSegment_SendGoal_Event_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      audix_interfaces::action::MoveSegment_SendGoal_Event_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<audix_interfaces::action::MoveSegment_SendGoal_Event_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      audix_interfaces::action::MoveSegment_SendGoal_Event_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<audix_interfaces::action::MoveSegment_SendGoal_Event_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<audix_interfaces::action::MoveSegment_SendGoal_Event_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<audix_interfaces::action::MoveSegment_SendGoal_Event_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__audix_interfaces__action__MoveSegment_SendGoal_Event
    std::shared_ptr<audix_interfaces::action::MoveSegment_SendGoal_Event_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__audix_interfaces__action__MoveSegment_SendGoal_Event
    std::shared_ptr<audix_interfaces::action::MoveSegment_SendGoal_Event_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MoveSegment_SendGoal_Event_ & other) const
  {
    if (this->info != other.info) {
      return false;
    }
    if (this->request != other.request) {
      return false;
    }
    if (this->response != other.response) {
      return false;
    }
    return true;
  }
  bool operator!=(const MoveSegment_SendGoal_Event_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MoveSegment_SendGoal_Event_

// alias to use template instance with default allocator
using MoveSegment_SendGoal_Event =
  audix_interfaces::action::MoveSegment_SendGoal_Event_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace audix_interfaces

namespace audix_interfaces
{

namespace action
{

struct MoveSegment_SendGoal
{
  using Request = audix_interfaces::action::MoveSegment_SendGoal_Request;
  using Response = audix_interfaces::action::MoveSegment_SendGoal_Response;
  using Event = audix_interfaces::action::MoveSegment_SendGoal_Event;
};

}  // namespace action

}  // namespace audix_interfaces


// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__audix_interfaces__action__MoveSegment_GetResult_Request __attribute__((deprecated))
#else
# define DEPRECATED__audix_interfaces__action__MoveSegment_GetResult_Request __declspec(deprecated)
#endif

namespace audix_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct MoveSegment_GetResult_Request_
{
  using Type = MoveSegment_GetResult_Request_<ContainerAllocator>;

  explicit MoveSegment_GetResult_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init)
  {
    (void)_init;
  }

  explicit MoveSegment_GetResult_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _goal_id_type =
    unique_identifier_msgs::msg::UUID_<ContainerAllocator>;
  _goal_id_type goal_id;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    audix_interfaces::action::MoveSegment_GetResult_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const audix_interfaces::action::MoveSegment_GetResult_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<audix_interfaces::action::MoveSegment_GetResult_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<audix_interfaces::action::MoveSegment_GetResult_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      audix_interfaces::action::MoveSegment_GetResult_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<audix_interfaces::action::MoveSegment_GetResult_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      audix_interfaces::action::MoveSegment_GetResult_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<audix_interfaces::action::MoveSegment_GetResult_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<audix_interfaces::action::MoveSegment_GetResult_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<audix_interfaces::action::MoveSegment_GetResult_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__audix_interfaces__action__MoveSegment_GetResult_Request
    std::shared_ptr<audix_interfaces::action::MoveSegment_GetResult_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__audix_interfaces__action__MoveSegment_GetResult_Request
    std::shared_ptr<audix_interfaces::action::MoveSegment_GetResult_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MoveSegment_GetResult_Request_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    return true;
  }
  bool operator!=(const MoveSegment_GetResult_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MoveSegment_GetResult_Request_

// alias to use template instance with default allocator
using MoveSegment_GetResult_Request =
  audix_interfaces::action::MoveSegment_GetResult_Request_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace audix_interfaces


// Include directives for member types
// Member 'result'
// already included above
// #include "audix_interfaces/action/detail/move_segment__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__audix_interfaces__action__MoveSegment_GetResult_Response __attribute__((deprecated))
#else
# define DEPRECATED__audix_interfaces__action__MoveSegment_GetResult_Response __declspec(deprecated)
#endif

namespace audix_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct MoveSegment_GetResult_Response_
{
  using Type = MoveSegment_GetResult_Response_<ContainerAllocator>;

  explicit MoveSegment_GetResult_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : result(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->status = 0;
    }
  }

  explicit MoveSegment_GetResult_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : result(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->status = 0;
    }
  }

  // field types and members
  using _status_type =
    int8_t;
  _status_type status;
  using _result_type =
    audix_interfaces::action::MoveSegment_Result_<ContainerAllocator>;
  _result_type result;

  // setters for named parameter idiom
  Type & set__status(
    const int8_t & _arg)
  {
    this->status = _arg;
    return *this;
  }
  Type & set__result(
    const audix_interfaces::action::MoveSegment_Result_<ContainerAllocator> & _arg)
  {
    this->result = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    audix_interfaces::action::MoveSegment_GetResult_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const audix_interfaces::action::MoveSegment_GetResult_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<audix_interfaces::action::MoveSegment_GetResult_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<audix_interfaces::action::MoveSegment_GetResult_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      audix_interfaces::action::MoveSegment_GetResult_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<audix_interfaces::action::MoveSegment_GetResult_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      audix_interfaces::action::MoveSegment_GetResult_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<audix_interfaces::action::MoveSegment_GetResult_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<audix_interfaces::action::MoveSegment_GetResult_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<audix_interfaces::action::MoveSegment_GetResult_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__audix_interfaces__action__MoveSegment_GetResult_Response
    std::shared_ptr<audix_interfaces::action::MoveSegment_GetResult_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__audix_interfaces__action__MoveSegment_GetResult_Response
    std::shared_ptr<audix_interfaces::action::MoveSegment_GetResult_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MoveSegment_GetResult_Response_ & other) const
  {
    if (this->status != other.status) {
      return false;
    }
    if (this->result != other.result) {
      return false;
    }
    return true;
  }
  bool operator!=(const MoveSegment_GetResult_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MoveSegment_GetResult_Response_

// alias to use template instance with default allocator
using MoveSegment_GetResult_Response =
  audix_interfaces::action::MoveSegment_GetResult_Response_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace audix_interfaces


// Include directives for member types
// Member 'info'
// already included above
// #include "service_msgs/msg/detail/service_event_info__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__audix_interfaces__action__MoveSegment_GetResult_Event __attribute__((deprecated))
#else
# define DEPRECATED__audix_interfaces__action__MoveSegment_GetResult_Event __declspec(deprecated)
#endif

namespace audix_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct MoveSegment_GetResult_Event_
{
  using Type = MoveSegment_GetResult_Event_<ContainerAllocator>;

  explicit MoveSegment_GetResult_Event_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_init)
  {
    (void)_init;
  }

  explicit MoveSegment_GetResult_Event_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _info_type =
    service_msgs::msg::ServiceEventInfo_<ContainerAllocator>;
  _info_type info;
  using _request_type =
    rosidl_runtime_cpp::BoundedVector<audix_interfaces::action::MoveSegment_GetResult_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<audix_interfaces::action::MoveSegment_GetResult_Request_<ContainerAllocator>>>;
  _request_type request;
  using _response_type =
    rosidl_runtime_cpp::BoundedVector<audix_interfaces::action::MoveSegment_GetResult_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<audix_interfaces::action::MoveSegment_GetResult_Response_<ContainerAllocator>>>;
  _response_type response;

  // setters for named parameter idiom
  Type & set__info(
    const service_msgs::msg::ServiceEventInfo_<ContainerAllocator> & _arg)
  {
    this->info = _arg;
    return *this;
  }
  Type & set__request(
    const rosidl_runtime_cpp::BoundedVector<audix_interfaces::action::MoveSegment_GetResult_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<audix_interfaces::action::MoveSegment_GetResult_Request_<ContainerAllocator>>> & _arg)
  {
    this->request = _arg;
    return *this;
  }
  Type & set__response(
    const rosidl_runtime_cpp::BoundedVector<audix_interfaces::action::MoveSegment_GetResult_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<audix_interfaces::action::MoveSegment_GetResult_Response_<ContainerAllocator>>> & _arg)
  {
    this->response = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    audix_interfaces::action::MoveSegment_GetResult_Event_<ContainerAllocator> *;
  using ConstRawPtr =
    const audix_interfaces::action::MoveSegment_GetResult_Event_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<audix_interfaces::action::MoveSegment_GetResult_Event_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<audix_interfaces::action::MoveSegment_GetResult_Event_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      audix_interfaces::action::MoveSegment_GetResult_Event_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<audix_interfaces::action::MoveSegment_GetResult_Event_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      audix_interfaces::action::MoveSegment_GetResult_Event_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<audix_interfaces::action::MoveSegment_GetResult_Event_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<audix_interfaces::action::MoveSegment_GetResult_Event_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<audix_interfaces::action::MoveSegment_GetResult_Event_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__audix_interfaces__action__MoveSegment_GetResult_Event
    std::shared_ptr<audix_interfaces::action::MoveSegment_GetResult_Event_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__audix_interfaces__action__MoveSegment_GetResult_Event
    std::shared_ptr<audix_interfaces::action::MoveSegment_GetResult_Event_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MoveSegment_GetResult_Event_ & other) const
  {
    if (this->info != other.info) {
      return false;
    }
    if (this->request != other.request) {
      return false;
    }
    if (this->response != other.response) {
      return false;
    }
    return true;
  }
  bool operator!=(const MoveSegment_GetResult_Event_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MoveSegment_GetResult_Event_

// alias to use template instance with default allocator
using MoveSegment_GetResult_Event =
  audix_interfaces::action::MoveSegment_GetResult_Event_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace audix_interfaces

namespace audix_interfaces
{

namespace action
{

struct MoveSegment_GetResult
{
  using Request = audix_interfaces::action::MoveSegment_GetResult_Request;
  using Response = audix_interfaces::action::MoveSegment_GetResult_Response;
  using Event = audix_interfaces::action::MoveSegment_GetResult_Event;
};

}  // namespace action

}  // namespace audix_interfaces


// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"
// Member 'feedback'
// already included above
// #include "audix_interfaces/action/detail/move_segment__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__audix_interfaces__action__MoveSegment_FeedbackMessage __attribute__((deprecated))
#else
# define DEPRECATED__audix_interfaces__action__MoveSegment_FeedbackMessage __declspec(deprecated)
#endif

namespace audix_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct MoveSegment_FeedbackMessage_
{
  using Type = MoveSegment_FeedbackMessage_<ContainerAllocator>;

  explicit MoveSegment_FeedbackMessage_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init),
    feedback(_init)
  {
    (void)_init;
  }

  explicit MoveSegment_FeedbackMessage_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_alloc, _init),
    feedback(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _goal_id_type =
    unique_identifier_msgs::msg::UUID_<ContainerAllocator>;
  _goal_id_type goal_id;
  using _feedback_type =
    audix_interfaces::action::MoveSegment_Feedback_<ContainerAllocator>;
  _feedback_type feedback;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }
  Type & set__feedback(
    const audix_interfaces::action::MoveSegment_Feedback_<ContainerAllocator> & _arg)
  {
    this->feedback = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    audix_interfaces::action::MoveSegment_FeedbackMessage_<ContainerAllocator> *;
  using ConstRawPtr =
    const audix_interfaces::action::MoveSegment_FeedbackMessage_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<audix_interfaces::action::MoveSegment_FeedbackMessage_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<audix_interfaces::action::MoveSegment_FeedbackMessage_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      audix_interfaces::action::MoveSegment_FeedbackMessage_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<audix_interfaces::action::MoveSegment_FeedbackMessage_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      audix_interfaces::action::MoveSegment_FeedbackMessage_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<audix_interfaces::action::MoveSegment_FeedbackMessage_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<audix_interfaces::action::MoveSegment_FeedbackMessage_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<audix_interfaces::action::MoveSegment_FeedbackMessage_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__audix_interfaces__action__MoveSegment_FeedbackMessage
    std::shared_ptr<audix_interfaces::action::MoveSegment_FeedbackMessage_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__audix_interfaces__action__MoveSegment_FeedbackMessage
    std::shared_ptr<audix_interfaces::action::MoveSegment_FeedbackMessage_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MoveSegment_FeedbackMessage_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    if (this->feedback != other.feedback) {
      return false;
    }
    return true;
  }
  bool operator!=(const MoveSegment_FeedbackMessage_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MoveSegment_FeedbackMessage_

// alias to use template instance with default allocator
using MoveSegment_FeedbackMessage =
  audix_interfaces::action::MoveSegment_FeedbackMessage_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace audix_interfaces

#include "action_msgs/srv/cancel_goal.hpp"
#include "action_msgs/msg/goal_info.hpp"
#include "action_msgs/msg/goal_status_array.hpp"

namespace audix_interfaces
{

namespace action
{

struct MoveSegment
{
  /// The goal message defined in the action definition.
  using Goal = audix_interfaces::action::MoveSegment_Goal;
  /// The result message defined in the action definition.
  using Result = audix_interfaces::action::MoveSegment_Result;
  /// The feedback message defined in the action definition.
  using Feedback = audix_interfaces::action::MoveSegment_Feedback;

  struct Impl
  {
    /// The send_goal service using a wrapped version of the goal message as a request.
    using SendGoalService = audix_interfaces::action::MoveSegment_SendGoal;
    /// The get_result service using a wrapped version of the result message as a response.
    using GetResultService = audix_interfaces::action::MoveSegment_GetResult;
    /// The feedback message with generic fields which wraps the feedback message.
    using FeedbackMessage = audix_interfaces::action::MoveSegment_FeedbackMessage;

    /// The generic service to cancel a goal.
    using CancelGoalService = action_msgs::srv::CancelGoal;
    /// The generic message for the status of a goal.
    using GoalStatusMessage = action_msgs::msg::GoalStatusArray;
  };
};

typedef struct MoveSegment MoveSegment;

}  // namespace action

}  // namespace audix_interfaces

#endif  // AUDIX_INTERFACES__ACTION__DETAIL__MOVE_SEGMENT__STRUCT_HPP_
