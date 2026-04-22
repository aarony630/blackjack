// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from soa_interfaces:srv/SaveJointStates.idl
// generated code does not contain a copyright notice

#ifndef SOA_INTERFACES__SRV__DETAIL__SAVE_JOINT_STATES__TRAITS_HPP_
#define SOA_INTERFACES__SRV__DETAIL__SAVE_JOINT_STATES__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "soa_interfaces/srv/detail/save_joint_states__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace soa_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const SaveJointStates_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: csv_path
  {
    out << "csv_path: ";
    rosidl_generator_traits::value_to_yaml(msg.csv_path, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SaveJointStates_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: csv_path
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "csv_path: ";
    rosidl_generator_traits::value_to_yaml(msg.csv_path, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SaveJointStates_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace soa_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use soa_interfaces::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const soa_interfaces::srv::SaveJointStates_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  soa_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use soa_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const soa_interfaces::srv::SaveJointStates_Request & msg)
{
  return soa_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<soa_interfaces::srv::SaveJointStates_Request>()
{
  return "soa_interfaces::srv::SaveJointStates_Request";
}

template<>
inline const char * name<soa_interfaces::srv::SaveJointStates_Request>()
{
  return "soa_interfaces/srv/SaveJointStates_Request";
}

template<>
struct has_fixed_size<soa_interfaces::srv::SaveJointStates_Request>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<soa_interfaces::srv::SaveJointStates_Request>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<soa_interfaces::srv::SaveJointStates_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'joint_states'
#include "sensor_msgs/msg/detail/joint_state__traits.hpp"

namespace soa_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const SaveJointStates_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: success
  {
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
    out << ", ";
  }

  // member: joint_states
  {
    out << "joint_states: ";
    to_flow_style_yaml(msg.joint_states, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SaveJointStates_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: success
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
    out << "\n";
  }

  // member: joint_states
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "joint_states:\n";
    to_block_style_yaml(msg.joint_states, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SaveJointStates_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace soa_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use soa_interfaces::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const soa_interfaces::srv::SaveJointStates_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  soa_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use soa_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const soa_interfaces::srv::SaveJointStates_Response & msg)
{
  return soa_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<soa_interfaces::srv::SaveJointStates_Response>()
{
  return "soa_interfaces::srv::SaveJointStates_Response";
}

template<>
inline const char * name<soa_interfaces::srv::SaveJointStates_Response>()
{
  return "soa_interfaces/srv/SaveJointStates_Response";
}

template<>
struct has_fixed_size<soa_interfaces::srv::SaveJointStates_Response>
  : std::integral_constant<bool, has_fixed_size<sensor_msgs::msg::JointState>::value> {};

template<>
struct has_bounded_size<soa_interfaces::srv::SaveJointStates_Response>
  : std::integral_constant<bool, has_bounded_size<sensor_msgs::msg::JointState>::value> {};

template<>
struct is_message<soa_interfaces::srv::SaveJointStates_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<soa_interfaces::srv::SaveJointStates>()
{
  return "soa_interfaces::srv::SaveJointStates";
}

template<>
inline const char * name<soa_interfaces::srv::SaveJointStates>()
{
  return "soa_interfaces/srv/SaveJointStates";
}

template<>
struct has_fixed_size<soa_interfaces::srv::SaveJointStates>
  : std::integral_constant<
    bool,
    has_fixed_size<soa_interfaces::srv::SaveJointStates_Request>::value &&
    has_fixed_size<soa_interfaces::srv::SaveJointStates_Response>::value
  >
{
};

template<>
struct has_bounded_size<soa_interfaces::srv::SaveJointStates>
  : std::integral_constant<
    bool,
    has_bounded_size<soa_interfaces::srv::SaveJointStates_Request>::value &&
    has_bounded_size<soa_interfaces::srv::SaveJointStates_Response>::value
  >
{
};

template<>
struct is_service<soa_interfaces::srv::SaveJointStates>
  : std::true_type
{
};

template<>
struct is_service_request<soa_interfaces::srv::SaveJointStates_Request>
  : std::true_type
{
};

template<>
struct is_service_response<soa_interfaces::srv::SaveJointStates_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // SOA_INTERFACES__SRV__DETAIL__SAVE_JOINT_STATES__TRAITS_HPP_
