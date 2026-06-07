// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from audix_interfaces:srv/SetTrafficLight.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "audix_interfaces/srv/set_traffic_light.hpp"


#ifndef AUDIX_INTERFACES__SRV__DETAIL__SET_TRAFFIC_LIGHT__STRUCT_HPP_
#define AUDIX_INTERFACES__SRV__DETAIL__SET_TRAFFIC_LIGHT__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__audix_interfaces__srv__SetTrafficLight_Request __attribute__((deprecated))
#else
# define DEPRECATED__audix_interfaces__srv__SetTrafficLight_Request __declspec(deprecated)
#endif

namespace audix_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct SetTrafficLight_Request_
{
  using Type = SetTrafficLight_Request_<ContainerAllocator>;

  explicit SetTrafficLight_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->red = false;
      this->yellow = false;
      this->green = false;
    }
  }

  explicit SetTrafficLight_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->red = false;
      this->yellow = false;
      this->green = false;
    }
  }

  // field types and members
  using _red_type =
    bool;
  _red_type red;
  using _yellow_type =
    bool;
  _yellow_type yellow;
  using _green_type =
    bool;
  _green_type green;

  // setters for named parameter idiom
  Type & set__red(
    const bool & _arg)
  {
    this->red = _arg;
    return *this;
  }
  Type & set__yellow(
    const bool & _arg)
  {
    this->yellow = _arg;
    return *this;
  }
  Type & set__green(
    const bool & _arg)
  {
    this->green = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    audix_interfaces::srv::SetTrafficLight_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const audix_interfaces::srv::SetTrafficLight_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<audix_interfaces::srv::SetTrafficLight_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<audix_interfaces::srv::SetTrafficLight_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      audix_interfaces::srv::SetTrafficLight_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<audix_interfaces::srv::SetTrafficLight_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      audix_interfaces::srv::SetTrafficLight_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<audix_interfaces::srv::SetTrafficLight_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<audix_interfaces::srv::SetTrafficLight_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<audix_interfaces::srv::SetTrafficLight_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__audix_interfaces__srv__SetTrafficLight_Request
    std::shared_ptr<audix_interfaces::srv::SetTrafficLight_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__audix_interfaces__srv__SetTrafficLight_Request
    std::shared_ptr<audix_interfaces::srv::SetTrafficLight_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SetTrafficLight_Request_ & other) const
  {
    if (this->red != other.red) {
      return false;
    }
    if (this->yellow != other.yellow) {
      return false;
    }
    if (this->green != other.green) {
      return false;
    }
    return true;
  }
  bool operator!=(const SetTrafficLight_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SetTrafficLight_Request_

// alias to use template instance with default allocator
using SetTrafficLight_Request =
  audix_interfaces::srv::SetTrafficLight_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace audix_interfaces


#ifndef _WIN32
# define DEPRECATED__audix_interfaces__srv__SetTrafficLight_Response __attribute__((deprecated))
#else
# define DEPRECATED__audix_interfaces__srv__SetTrafficLight_Response __declspec(deprecated)
#endif

namespace audix_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct SetTrafficLight_Response_
{
  using Type = SetTrafficLight_Response_<ContainerAllocator>;

  explicit SetTrafficLight_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->ok = false;
      this->message = "";
    }
  }

  explicit SetTrafficLight_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : message(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->ok = false;
      this->message = "";
    }
  }

  // field types and members
  using _ok_type =
    bool;
  _ok_type ok;
  using _message_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _message_type message;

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

  // constant declarations

  // pointer types
  using RawPtr =
    audix_interfaces::srv::SetTrafficLight_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const audix_interfaces::srv::SetTrafficLight_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<audix_interfaces::srv::SetTrafficLight_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<audix_interfaces::srv::SetTrafficLight_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      audix_interfaces::srv::SetTrafficLight_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<audix_interfaces::srv::SetTrafficLight_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      audix_interfaces::srv::SetTrafficLight_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<audix_interfaces::srv::SetTrafficLight_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<audix_interfaces::srv::SetTrafficLight_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<audix_interfaces::srv::SetTrafficLight_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__audix_interfaces__srv__SetTrafficLight_Response
    std::shared_ptr<audix_interfaces::srv::SetTrafficLight_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__audix_interfaces__srv__SetTrafficLight_Response
    std::shared_ptr<audix_interfaces::srv::SetTrafficLight_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SetTrafficLight_Response_ & other) const
  {
    if (this->ok != other.ok) {
      return false;
    }
    if (this->message != other.message) {
      return false;
    }
    return true;
  }
  bool operator!=(const SetTrafficLight_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SetTrafficLight_Response_

// alias to use template instance with default allocator
using SetTrafficLight_Response =
  audix_interfaces::srv::SetTrafficLight_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace audix_interfaces


// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__audix_interfaces__srv__SetTrafficLight_Event __attribute__((deprecated))
#else
# define DEPRECATED__audix_interfaces__srv__SetTrafficLight_Event __declspec(deprecated)
#endif

namespace audix_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct SetTrafficLight_Event_
{
  using Type = SetTrafficLight_Event_<ContainerAllocator>;

  explicit SetTrafficLight_Event_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_init)
  {
    (void)_init;
  }

  explicit SetTrafficLight_Event_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _info_type =
    service_msgs::msg::ServiceEventInfo_<ContainerAllocator>;
  _info_type info;
  using _request_type =
    rosidl_runtime_cpp::BoundedVector<audix_interfaces::srv::SetTrafficLight_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<audix_interfaces::srv::SetTrafficLight_Request_<ContainerAllocator>>>;
  _request_type request;
  using _response_type =
    rosidl_runtime_cpp::BoundedVector<audix_interfaces::srv::SetTrafficLight_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<audix_interfaces::srv::SetTrafficLight_Response_<ContainerAllocator>>>;
  _response_type response;

  // setters for named parameter idiom
  Type & set__info(
    const service_msgs::msg::ServiceEventInfo_<ContainerAllocator> & _arg)
  {
    this->info = _arg;
    return *this;
  }
  Type & set__request(
    const rosidl_runtime_cpp::BoundedVector<audix_interfaces::srv::SetTrafficLight_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<audix_interfaces::srv::SetTrafficLight_Request_<ContainerAllocator>>> & _arg)
  {
    this->request = _arg;
    return *this;
  }
  Type & set__response(
    const rosidl_runtime_cpp::BoundedVector<audix_interfaces::srv::SetTrafficLight_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<audix_interfaces::srv::SetTrafficLight_Response_<ContainerAllocator>>> & _arg)
  {
    this->response = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    audix_interfaces::srv::SetTrafficLight_Event_<ContainerAllocator> *;
  using ConstRawPtr =
    const audix_interfaces::srv::SetTrafficLight_Event_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<audix_interfaces::srv::SetTrafficLight_Event_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<audix_interfaces::srv::SetTrafficLight_Event_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      audix_interfaces::srv::SetTrafficLight_Event_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<audix_interfaces::srv::SetTrafficLight_Event_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      audix_interfaces::srv::SetTrafficLight_Event_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<audix_interfaces::srv::SetTrafficLight_Event_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<audix_interfaces::srv::SetTrafficLight_Event_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<audix_interfaces::srv::SetTrafficLight_Event_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__audix_interfaces__srv__SetTrafficLight_Event
    std::shared_ptr<audix_interfaces::srv::SetTrafficLight_Event_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__audix_interfaces__srv__SetTrafficLight_Event
    std::shared_ptr<audix_interfaces::srv::SetTrafficLight_Event_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SetTrafficLight_Event_ & other) const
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
  bool operator!=(const SetTrafficLight_Event_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SetTrafficLight_Event_

// alias to use template instance with default allocator
using SetTrafficLight_Event =
  audix_interfaces::srv::SetTrafficLight_Event_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace audix_interfaces

namespace audix_interfaces
{

namespace srv
{

struct SetTrafficLight
{
  using Request = audix_interfaces::srv::SetTrafficLight_Request;
  using Response = audix_interfaces::srv::SetTrafficLight_Response;
  using Event = audix_interfaces::srv::SetTrafficLight_Event;
};

}  // namespace srv

}  // namespace audix_interfaces

#endif  // AUDIX_INTERFACES__SRV__DETAIL__SET_TRAFFIC_LIGHT__STRUCT_HPP_
