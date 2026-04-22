// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from rosetta_interfaces:srv/StartHILEpisode.idl
// generated code does not contain a copyright notice

#ifndef ROSETTA_INTERFACES__SRV__DETAIL__START_HIL_EPISODE__TRAITS_HPP_
#define ROSETTA_INTERFACES__SRV__DETAIL__START_HIL_EPISODE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "rosetta_interfaces/srv/detail/start_hil_episode__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace rosetta_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const StartHILEpisode_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: prompt
  {
    out << "prompt: ";
    rosidl_generator_traits::value_to_yaml(msg.prompt, out);
    out << ", ";
  }

  // member: max_duration_s
  {
    out << "max_duration_s: ";
    rosidl_generator_traits::value_to_yaml(msg.max_duration_s, out);
    out << ", ";
  }

  // member: success_reward_threshold
  {
    out << "success_reward_threshold: ";
    rosidl_generator_traits::value_to_yaml(msg.success_reward_threshold, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const StartHILEpisode_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: prompt
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "prompt: ";
    rosidl_generator_traits::value_to_yaml(msg.prompt, out);
    out << "\n";
  }

  // member: max_duration_s
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "max_duration_s: ";
    rosidl_generator_traits::value_to_yaml(msg.max_duration_s, out);
    out << "\n";
  }

  // member: success_reward_threshold
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "success_reward_threshold: ";
    rosidl_generator_traits::value_to_yaml(msg.success_reward_threshold, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const StartHILEpisode_Request & msg, bool use_flow_style = false)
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

}  // namespace rosetta_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use rosetta_interfaces::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const rosetta_interfaces::srv::StartHILEpisode_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  rosetta_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use rosetta_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const rosetta_interfaces::srv::StartHILEpisode_Request & msg)
{
  return rosetta_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<rosetta_interfaces::srv::StartHILEpisode_Request>()
{
  return "rosetta_interfaces::srv::StartHILEpisode_Request";
}

template<>
inline const char * name<rosetta_interfaces::srv::StartHILEpisode_Request>()
{
  return "rosetta_interfaces/srv/StartHILEpisode_Request";
}

template<>
struct has_fixed_size<rosetta_interfaces::srv::StartHILEpisode_Request>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<rosetta_interfaces::srv::StartHILEpisode_Request>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<rosetta_interfaces::srv::StartHILEpisode_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosetta_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const StartHILEpisode_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: success
  {
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
    out << ", ";
  }

  // member: message
  {
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
    out << ", ";
  }

  // member: bag_path
  {
    out << "bag_path: ";
    rosidl_generator_traits::value_to_yaml(msg.bag_path, out);
    out << ", ";
  }

  // member: final_reward
  {
    out << "final_reward: ";
    rosidl_generator_traits::value_to_yaml(msg.final_reward, out);
    out << ", ";
  }

  // member: messages_written
  {
    out << "messages_written: ";
    rosidl_generator_traits::value_to_yaml(msg.messages_written, out);
    out << ", ";
  }

  // member: termination_reason
  {
    out << "termination_reason: ";
    rosidl_generator_traits::value_to_yaml(msg.termination_reason, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const StartHILEpisode_Response & msg,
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

  // member: message
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
    out << "\n";
  }

  // member: bag_path
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "bag_path: ";
    rosidl_generator_traits::value_to_yaml(msg.bag_path, out);
    out << "\n";
  }

  // member: final_reward
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "final_reward: ";
    rosidl_generator_traits::value_to_yaml(msg.final_reward, out);
    out << "\n";
  }

  // member: messages_written
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "messages_written: ";
    rosidl_generator_traits::value_to_yaml(msg.messages_written, out);
    out << "\n";
  }

  // member: termination_reason
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "termination_reason: ";
    rosidl_generator_traits::value_to_yaml(msg.termination_reason, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const StartHILEpisode_Response & msg, bool use_flow_style = false)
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

}  // namespace rosetta_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use rosetta_interfaces::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const rosetta_interfaces::srv::StartHILEpisode_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  rosetta_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use rosetta_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const rosetta_interfaces::srv::StartHILEpisode_Response & msg)
{
  return rosetta_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<rosetta_interfaces::srv::StartHILEpisode_Response>()
{
  return "rosetta_interfaces::srv::StartHILEpisode_Response";
}

template<>
inline const char * name<rosetta_interfaces::srv::StartHILEpisode_Response>()
{
  return "rosetta_interfaces/srv/StartHILEpisode_Response";
}

template<>
struct has_fixed_size<rosetta_interfaces::srv::StartHILEpisode_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<rosetta_interfaces::srv::StartHILEpisode_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<rosetta_interfaces::srv::StartHILEpisode_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<rosetta_interfaces::srv::StartHILEpisode>()
{
  return "rosetta_interfaces::srv::StartHILEpisode";
}

template<>
inline const char * name<rosetta_interfaces::srv::StartHILEpisode>()
{
  return "rosetta_interfaces/srv/StartHILEpisode";
}

template<>
struct has_fixed_size<rosetta_interfaces::srv::StartHILEpisode>
  : std::integral_constant<
    bool,
    has_fixed_size<rosetta_interfaces::srv::StartHILEpisode_Request>::value &&
    has_fixed_size<rosetta_interfaces::srv::StartHILEpisode_Response>::value
  >
{
};

template<>
struct has_bounded_size<rosetta_interfaces::srv::StartHILEpisode>
  : std::integral_constant<
    bool,
    has_bounded_size<rosetta_interfaces::srv::StartHILEpisode_Request>::value &&
    has_bounded_size<rosetta_interfaces::srv::StartHILEpisode_Response>::value
  >
{
};

template<>
struct is_service<rosetta_interfaces::srv::StartHILEpisode>
  : std::true_type
{
};

template<>
struct is_service_request<rosetta_interfaces::srv::StartHILEpisode_Request>
  : std::true_type
{
};

template<>
struct is_service_response<rosetta_interfaces::srv::StartHILEpisode_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // ROSETTA_INTERFACES__SRV__DETAIL__START_HIL_EPISODE__TRAITS_HPP_
