// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from soa_interfaces:srv/SwitchController.idl
// generated code does not contain a copyright notice

#ifndef SOA_INTERFACES__SRV__DETAIL__SWITCH_CONTROLLER__TRAITS_HPP_
#define SOA_INTERFACES__SRV__DETAIL__SWITCH_CONTROLLER__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "soa_interfaces/srv/detail/switch_controller__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace soa_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const SwitchController_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: controller_type
  {
    out << "controller_type: ";
    rosidl_generator_traits::value_to_yaml(msg.controller_type, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SwitchController_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: controller_type
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "controller_type: ";
    rosidl_generator_traits::value_to_yaml(msg.controller_type, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SwitchController_Request & msg, bool use_flow_style = false)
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
  const soa_interfaces::srv::SwitchController_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  soa_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use soa_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const soa_interfaces::srv::SwitchController_Request & msg)
{
  return soa_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<soa_interfaces::srv::SwitchController_Request>()
{
  return "soa_interfaces::srv::SwitchController_Request";
}

template<>
inline const char * name<soa_interfaces::srv::SwitchController_Request>()
{
  return "soa_interfaces/srv/SwitchController_Request";
}

template<>
struct has_fixed_size<soa_interfaces::srv::SwitchController_Request>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<soa_interfaces::srv::SwitchController_Request>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<soa_interfaces::srv::SwitchController_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace soa_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const SwitchController_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: success
  {
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
    out << ", ";
  }

  // member: current_controller
  {
    out << "current_controller: ";
    rosidl_generator_traits::value_to_yaml(msg.current_controller, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SwitchController_Response & msg,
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

  // member: current_controller
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "current_controller: ";
    rosidl_generator_traits::value_to_yaml(msg.current_controller, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SwitchController_Response & msg, bool use_flow_style = false)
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
  const soa_interfaces::srv::SwitchController_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  soa_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use soa_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const soa_interfaces::srv::SwitchController_Response & msg)
{
  return soa_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<soa_interfaces::srv::SwitchController_Response>()
{
  return "soa_interfaces::srv::SwitchController_Response";
}

template<>
inline const char * name<soa_interfaces::srv::SwitchController_Response>()
{
  return "soa_interfaces/srv/SwitchController_Response";
}

template<>
struct has_fixed_size<soa_interfaces::srv::SwitchController_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<soa_interfaces::srv::SwitchController_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<soa_interfaces::srv::SwitchController_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<soa_interfaces::srv::SwitchController>()
{
  return "soa_interfaces::srv::SwitchController";
}

template<>
inline const char * name<soa_interfaces::srv::SwitchController>()
{
  return "soa_interfaces/srv/SwitchController";
}

template<>
struct has_fixed_size<soa_interfaces::srv::SwitchController>
  : std::integral_constant<
    bool,
    has_fixed_size<soa_interfaces::srv::SwitchController_Request>::value &&
    has_fixed_size<soa_interfaces::srv::SwitchController_Response>::value
  >
{
};

template<>
struct has_bounded_size<soa_interfaces::srv::SwitchController>
  : std::integral_constant<
    bool,
    has_bounded_size<soa_interfaces::srv::SwitchController_Request>::value &&
    has_bounded_size<soa_interfaces::srv::SwitchController_Response>::value
  >
{
};

template<>
struct is_service<soa_interfaces::srv::SwitchController>
  : std::true_type
{
};

template<>
struct is_service_request<soa_interfaces::srv::SwitchController_Request>
  : std::true_type
{
};

template<>
struct is_service_response<soa_interfaces::srv::SwitchController_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // SOA_INTERFACES__SRV__DETAIL__SWITCH_CONTROLLER__TRAITS_HPP_
