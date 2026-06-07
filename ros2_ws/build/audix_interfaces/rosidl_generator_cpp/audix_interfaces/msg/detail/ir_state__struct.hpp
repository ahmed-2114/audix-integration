// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from audix_interfaces:msg/IrState.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "audix_interfaces/msg/ir_state.hpp"


#ifndef AUDIX_INTERFACES__MSG__DETAIL__IR_STATE__STRUCT_HPP_
#define AUDIX_INTERFACES__MSG__DETAIL__IR_STATE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__audix_interfaces__msg__IrState __attribute__((deprecated))
#else
# define DEPRECATED__audix_interfaces__msg__IrState __declspec(deprecated)
#endif

namespace audix_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct IrState_
{
  using Type = IrState_<ContainerAllocator>;

  explicit IrState_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->front_left = false;
      this->front = false;
      this->front_right = false;
      this->right = false;
      this->back = false;
      this->left = false;
    }
  }

  explicit IrState_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->front_left = false;
      this->front = false;
      this->front_right = false;
      this->right = false;
      this->back = false;
      this->left = false;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _front_left_type =
    bool;
  _front_left_type front_left;
  using _front_type =
    bool;
  _front_type front;
  using _front_right_type =
    bool;
  _front_right_type front_right;
  using _right_type =
    bool;
  _right_type right;
  using _back_type =
    bool;
  _back_type back;
  using _left_type =
    bool;
  _left_type left;
  using _active_type =
    std::vector<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>>>;
  _active_type active;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__front_left(
    const bool & _arg)
  {
    this->front_left = _arg;
    return *this;
  }
  Type & set__front(
    const bool & _arg)
  {
    this->front = _arg;
    return *this;
  }
  Type & set__front_right(
    const bool & _arg)
  {
    this->front_right = _arg;
    return *this;
  }
  Type & set__right(
    const bool & _arg)
  {
    this->right = _arg;
    return *this;
  }
  Type & set__back(
    const bool & _arg)
  {
    this->back = _arg;
    return *this;
  }
  Type & set__left(
    const bool & _arg)
  {
    this->left = _arg;
    return *this;
  }
  Type & set__active(
    const std::vector<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>>> & _arg)
  {
    this->active = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    audix_interfaces::msg::IrState_<ContainerAllocator> *;
  using ConstRawPtr =
    const audix_interfaces::msg::IrState_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<audix_interfaces::msg::IrState_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<audix_interfaces::msg::IrState_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      audix_interfaces::msg::IrState_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<audix_interfaces::msg::IrState_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      audix_interfaces::msg::IrState_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<audix_interfaces::msg::IrState_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<audix_interfaces::msg::IrState_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<audix_interfaces::msg::IrState_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__audix_interfaces__msg__IrState
    std::shared_ptr<audix_interfaces::msg::IrState_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__audix_interfaces__msg__IrState
    std::shared_ptr<audix_interfaces::msg::IrState_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const IrState_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->front_left != other.front_left) {
      return false;
    }
    if (this->front != other.front) {
      return false;
    }
    if (this->front_right != other.front_right) {
      return false;
    }
    if (this->right != other.right) {
      return false;
    }
    if (this->back != other.back) {
      return false;
    }
    if (this->left != other.left) {
      return false;
    }
    if (this->active != other.active) {
      return false;
    }
    return true;
  }
  bool operator!=(const IrState_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct IrState_

// alias to use template instance with default allocator
using IrState =
  audix_interfaces::msg::IrState_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace audix_interfaces

#endif  // AUDIX_INTERFACES__MSG__DETAIL__IR_STATE__STRUCT_HPP_
