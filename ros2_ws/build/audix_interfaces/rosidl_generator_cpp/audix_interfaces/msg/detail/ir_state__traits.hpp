// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from audix_interfaces:msg/IrState.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "audix_interfaces/msg/ir_state.hpp"


#ifndef AUDIX_INTERFACES__MSG__DETAIL__IR_STATE__TRAITS_HPP_
#define AUDIX_INTERFACES__MSG__DETAIL__IR_STATE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "audix_interfaces/msg/detail/ir_state__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"

namespace audix_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const IrState & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: front_left
  {
    out << "front_left: ";
    rosidl_generator_traits::value_to_yaml(msg.front_left, out);
    out << ", ";
  }

  // member: front
  {
    out << "front: ";
    rosidl_generator_traits::value_to_yaml(msg.front, out);
    out << ", ";
  }

  // member: front_right
  {
    out << "front_right: ";
    rosidl_generator_traits::value_to_yaml(msg.front_right, out);
    out << ", ";
  }

  // member: right
  {
    out << "right: ";
    rosidl_generator_traits::value_to_yaml(msg.right, out);
    out << ", ";
  }

  // member: back
  {
    out << "back: ";
    rosidl_generator_traits::value_to_yaml(msg.back, out);
    out << ", ";
  }

  // member: left
  {
    out << "left: ";
    rosidl_generator_traits::value_to_yaml(msg.left, out);
    out << ", ";
  }

  // member: active
  {
    if (msg.active.size() == 0) {
      out << "active: []";
    } else {
      out << "active: [";
      size_t pending_items = msg.active.size();
      for (auto item : msg.active) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const IrState & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: header
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "header:\n";
    to_block_style_yaml(msg.header, out, indentation + 2);
  }

  // member: front_left
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "front_left: ";
    rosidl_generator_traits::value_to_yaml(msg.front_left, out);
    out << "\n";
  }

  // member: front
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "front: ";
    rosidl_generator_traits::value_to_yaml(msg.front, out);
    out << "\n";
  }

  // member: front_right
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "front_right: ";
    rosidl_generator_traits::value_to_yaml(msg.front_right, out);
    out << "\n";
  }

  // member: right
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "right: ";
    rosidl_generator_traits::value_to_yaml(msg.right, out);
    out << "\n";
  }

  // member: back
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "back: ";
    rosidl_generator_traits::value_to_yaml(msg.back, out);
    out << "\n";
  }

  // member: left
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "left: ";
    rosidl_generator_traits::value_to_yaml(msg.left, out);
    out << "\n";
  }

  // member: active
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.active.size() == 0) {
      out << "active: []\n";
    } else {
      out << "active:\n";
      for (auto item : msg.active) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const IrState & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace audix_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use audix_interfaces::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const audix_interfaces::msg::IrState & msg,
  std::ostream & out, size_t indentation = 0)
{
  audix_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use audix_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const audix_interfaces::msg::IrState & msg)
{
  return audix_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<audix_interfaces::msg::IrState>()
{
  return "audix_interfaces::msg::IrState";
}

template<>
inline const char * name<audix_interfaces::msg::IrState>()
{
  return "audix_interfaces/msg/IrState";
}

template<>
struct has_fixed_size<audix_interfaces::msg::IrState>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<audix_interfaces::msg::IrState>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<audix_interfaces::msg::IrState>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // AUDIX_INTERFACES__MSG__DETAIL__IR_STATE__TRAITS_HPP_
