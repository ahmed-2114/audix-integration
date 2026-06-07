// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from audix_interfaces:srv/LiftMoveSteps.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "audix_interfaces/srv/lift_move_steps.hpp"


#ifndef AUDIX_INTERFACES__SRV__DETAIL__LIFT_MOVE_STEPS__STRUCT_HPP_
#define AUDIX_INTERFACES__SRV__DETAIL__LIFT_MOVE_STEPS__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__audix_interfaces__srv__LiftMoveSteps_Request __attribute__((deprecated))
#else
# define DEPRECATED__audix_interfaces__srv__LiftMoveSteps_Request __declspec(deprecated)
#endif

namespace audix_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct LiftMoveSteps_Request_
{
  using Type = LiftMoveSteps_Request_<ContainerAllocator>;

  explicit LiftMoveSteps_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->steps = 0l;
      this->direction = 0;
      this->speed_sps = 0.0f;
    }
  }

  explicit LiftMoveSteps_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->steps = 0l;
      this->direction = 0;
      this->speed_sps = 0.0f;
    }
  }

  // field types and members
  using _steps_type =
    int32_t;
  _steps_type steps;
  using _direction_type =
    int8_t;
  _direction_type direction;
  using _speed_sps_type =
    float;
  _speed_sps_type speed_sps;

  // setters for named parameter idiom
  Type & set__steps(
    const int32_t & _arg)
  {
    this->steps = _arg;
    return *this;
  }
  Type & set__direction(
    const int8_t & _arg)
  {
    this->direction = _arg;
    return *this;
  }
  Type & set__speed_sps(
    const float & _arg)
  {
    this->speed_sps = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    audix_interfaces::srv::LiftMoveSteps_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const audix_interfaces::srv::LiftMoveSteps_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<audix_interfaces::srv::LiftMoveSteps_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<audix_interfaces::srv::LiftMoveSteps_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      audix_interfaces::srv::LiftMoveSteps_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<audix_interfaces::srv::LiftMoveSteps_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      audix_interfaces::srv::LiftMoveSteps_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<audix_interfaces::srv::LiftMoveSteps_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<audix_interfaces::srv::LiftMoveSteps_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<audix_interfaces::srv::LiftMoveSteps_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__audix_interfaces__srv__LiftMoveSteps_Request
    std::shared_ptr<audix_interfaces::srv::LiftMoveSteps_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__audix_interfaces__srv__LiftMoveSteps_Request
    std::shared_ptr<audix_interfaces::srv::LiftMoveSteps_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const LiftMoveSteps_Request_ & other) const
  {
    if (this->steps != other.steps) {
      return false;
    }
    if (this->direction != other.direction) {
      return false;
    }
    if (this->speed_sps != other.speed_sps) {
      return false;
    }
    return true;
  }
  bool operator!=(const LiftMoveSteps_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct LiftMoveSteps_Request_

// alias to use template instance with default allocator
using LiftMoveSteps_Request =
  audix_interfaces::srv::LiftMoveSteps_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace audix_interfaces


#ifndef _WIN32
# define DEPRECATED__audix_interfaces__srv__LiftMoveSteps_Response __attribute__((deprecated))
#else
# define DEPRECATED__audix_interfaces__srv__LiftMoveSteps_Response __declspec(deprecated)
#endif

namespace audix_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct LiftMoveSteps_Response_
{
  using Type = LiftMoveSteps_Response_<ContainerAllocator>;

  explicit LiftMoveSteps_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->ok = false;
      this->message = "";
      this->start_position_steps = 0l;
      this->end_position_steps = 0l;
      this->delta_steps = 0l;
    }
  }

  explicit LiftMoveSteps_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : message(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->ok = false;
      this->message = "";
      this->start_position_steps = 0l;
      this->end_position_steps = 0l;
      this->delta_steps = 0l;
    }
  }

  // field types and members
  using _ok_type =
    bool;
  _ok_type ok;
  using _message_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _message_type message;
  using _start_position_steps_type =
    int32_t;
  _start_position_steps_type start_position_steps;
  using _end_position_steps_type =
    int32_t;
  _end_position_steps_type end_position_steps;
  using _delta_steps_type =
    int32_t;
  _delta_steps_type delta_steps;

  // setters for named parameter idiom
  Type & set__ok(
    const bool & _arg)
  {
    this->ok = _arg;
    return *this;
  }
  Type & set__message(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->message = _arg;
    return *this;
  }
  Type & set__start_position_steps(
    const int32_t & _arg)
  {
    this->start_position_steps = _arg;
    return *this;
  }
  Type & set__end_position_steps(
    const int32_t & _arg)
  {
    this->end_position_steps = _arg;
    return *this;
  }
  Type & set__delta_steps(
    const int32_t & _arg)
  {
    this->delta_steps = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    audix_interfaces::srv::LiftMoveSteps_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const audix_interfaces::srv::LiftMoveSteps_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<audix_interfaces::srv::LiftMoveSteps_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<audix_interfaces::srv::LiftMoveSteps_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      audix_interfaces::srv::LiftMoveSteps_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<audix_interfaces::srv::LiftMoveSteps_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      audix_interfaces::srv::LiftMoveSteps_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<audix_interfaces::srv::LiftMoveSteps_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<audix_interfaces::srv::LiftMoveSteps_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<audix_interfaces::srv::LiftMoveSteps_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__audix_interfaces__srv__LiftMoveSteps_Response
    std::shared_ptr<audix_interfaces::srv::LiftMoveSteps_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__audix_interfaces__srv__LiftMoveSteps_Response
    std::shared_ptr<audix_interfaces::srv::LiftMoveSteps_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const LiftMoveSteps_Response_ & other) const
  {
    if (this->ok != other.ok) {
      return false;
    }
    if (this->message != other.message) {
      return false;
    }
    if (this->start_position_steps != other.start_position_steps) {
      return false;
    }
    if (this->end_position_steps != other.end_position_steps) {
      return false;
    }
    if (this->delta_steps != other.delta_steps) {
      return false;
    }
    return true;
  }
  bool operator!=(const LiftMoveSteps_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct LiftMoveSteps_Response_

// alias to use template instance with default allocator
using LiftMoveSteps_Response =
  audix_interfaces::srv::LiftMoveSteps_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace audix_interfaces


// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__audix_interfaces__srv__LiftMoveSteps_Event __attribute__((deprecated))
#else
# define DEPRECATED__audix_interfaces__srv__LiftMoveSteps_Event __declspec(deprecated)
#endif

namespace audix_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct LiftMoveSteps_Event_
{
  using Type = LiftMoveSteps_Event_<ContainerAllocator>;

  explicit LiftMoveSteps_Event_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_init)
  {
    (void)_init;
  }

  explicit LiftMoveSteps_Event_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _info_type =
    service_msgs::msg::ServiceEventInfo_<ContainerAllocator>;
  _info_type info;
  using _request_type =
    rosidl_runtime_cpp::BoundedVector<audix_interfaces::srv::LiftMoveSteps_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<audix_interfaces::srv::LiftMoveSteps_Request_<ContainerAllocator>>>;
  _request_type request;
  using _response_type =
    rosidl_runtime_cpp::BoundedVector<audix_interfaces::srv::LiftMoveSteps_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<audix_interfaces::srv::LiftMoveSteps_Response_<ContainerAllocator>>>;
  _response_type response;

  // setters for named parameter idiom
  Type & set__info(
    const service_msgs::msg::ServiceEventInfo_<ContainerAllocator> & _arg)
  {
    this->info = _arg;
    return *this;
  }
  Type & set__request(
    const rosidl_runtime_cpp::BoundedVector<audix_interfaces::srv::LiftMoveSteps_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<audix_interfaces::srv::LiftMoveSteps_Request_<ContainerAllocator>>> & _arg)
  {
    this->request = _arg;
    return *this;
  }
  Type & set__response(
    const rosidl_runtime_cpp::BoundedVector<audix_interfaces::srv::LiftMoveSteps_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<audix_interfaces::srv::LiftMoveSteps_Response_<ContainerAllocator>>> & _arg)
  {
    this->response = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    audix_interfaces::srv::LiftMoveSteps_Event_<ContainerAllocator> *;
  using ConstRawPtr =
    const audix_interfaces::srv::LiftMoveSteps_Event_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<audix_interfaces::srv::LiftMoveSteps_Event_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<audix_interfaces::srv::LiftMoveSteps_Event_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      audix_interfaces::srv::LiftMoveSteps_Event_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<audix_interfaces::srv::LiftMoveSteps_Event_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      audix_interfaces::srv::LiftMoveSteps_Event_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<audix_interfaces::srv::LiftMoveSteps_Event_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<audix_interfaces::srv::LiftMoveSteps_Event_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<audix_interfaces::srv::LiftMoveSteps_Event_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__audix_interfaces__srv__LiftMoveSteps_Event
    std::shared_ptr<audix_interfaces::srv::LiftMoveSteps_Event_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__audix_interfaces__srv__LiftMoveSteps_Event
    std::shared_ptr<audix_interfaces::srv::LiftMoveSteps_Event_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const LiftMoveSteps_Event_ & other) const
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
  bool operator!=(const LiftMoveSteps_Event_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct LiftMoveSteps_Event_

// alias to use template instance with default allocator
using LiftMoveSteps_Event =
  audix_interfaces::srv::LiftMoveSteps_Event_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace audix_interfaces

namespace audix_interfaces
{

namespace srv
{

struct LiftMoveSteps
{
  using Request = audix_interfaces::srv::LiftMoveSteps_Request;
  using Response = audix_interfaces::srv::LiftMoveSteps_Response;
  using Event = audix_interfaces::srv::LiftMoveSteps_Event;
};

}  // namespace srv

}  // namespace audix_interfaces

#endif  // AUDIX_INTERFACES__SRV__DETAIL__LIFT_MOVE_STEPS__STRUCT_HPP_
