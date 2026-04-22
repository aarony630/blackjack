// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from rosetta_interfaces:action/ManageEpisode.idl
// generated code does not contain a copyright notice

#ifndef ROSETTA_INTERFACES__ACTION__DETAIL__MANAGE_EPISODE__TRAITS_HPP_
#define ROSETTA_INTERFACES__ACTION__DETAIL__MANAGE_EPISODE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "rosetta_interfaces/action/detail/manage_episode__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace rosetta_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const ManageEpisode_Goal & msg,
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
  const ManageEpisode_Goal & msg,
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

inline std::string to_yaml(const ManageEpisode_Goal & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace rosetta_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use rosetta_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const rosetta_interfaces::action::ManageEpisode_Goal & msg,
  std::ostream & out, size_t indentation = 0)
{
  rosetta_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use rosetta_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const rosetta_interfaces::action::ManageEpisode_Goal & msg)
{
  return rosetta_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<rosetta_interfaces::action::ManageEpisode_Goal>()
{
  return "rosetta_interfaces::action::ManageEpisode_Goal";
}

template<>
inline const char * name<rosetta_interfaces::action::ManageEpisode_Goal>()
{
  return "rosetta_interfaces/action/ManageEpisode_Goal";
}

template<>
struct has_fixed_size<rosetta_interfaces::action::ManageEpisode_Goal>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<rosetta_interfaces::action::ManageEpisode_Goal>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<rosetta_interfaces::action::ManageEpisode_Goal>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosetta_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const ManageEpisode_Result & msg,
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
  const ManageEpisode_Result & msg,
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

inline std::string to_yaml(const ManageEpisode_Result & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace rosetta_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use rosetta_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const rosetta_interfaces::action::ManageEpisode_Result & msg,
  std::ostream & out, size_t indentation = 0)
{
  rosetta_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use rosetta_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const rosetta_interfaces::action::ManageEpisode_Result & msg)
{
  return rosetta_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<rosetta_interfaces::action::ManageEpisode_Result>()
{
  return "rosetta_interfaces::action::ManageEpisode_Result";
}

template<>
inline const char * name<rosetta_interfaces::action::ManageEpisode_Result>()
{
  return "rosetta_interfaces/action/ManageEpisode_Result";
}

template<>
struct has_fixed_size<rosetta_interfaces::action::ManageEpisode_Result>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<rosetta_interfaces::action::ManageEpisode_Result>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<rosetta_interfaces::action::ManageEpisode_Result>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosetta_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const ManageEpisode_Feedback & msg,
  std::ostream & out)
{
  out << "{";
  // member: elapsed_s
  {
    out << "elapsed_s: ";
    rosidl_generator_traits::value_to_yaml(msg.elapsed_s, out);
    out << ", ";
  }

  // member: current_reward
  {
    out << "current_reward: ";
    rosidl_generator_traits::value_to_yaml(msg.current_reward, out);
    out << ", ";
  }

  // member: control_source
  {
    out << "control_source: ";
    rosidl_generator_traits::value_to_yaml(msg.control_source, out);
    out << ", ";
  }

  // member: status
  {
    out << "status: ";
    rosidl_generator_traits::value_to_yaml(msg.status, out);
    out << ", ";
  }

  // member: messages_written
  {
    out << "messages_written: ";
    rosidl_generator_traits::value_to_yaml(msg.messages_written, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ManageEpisode_Feedback & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: elapsed_s
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "elapsed_s: ";
    rosidl_generator_traits::value_to_yaml(msg.elapsed_s, out);
    out << "\n";
  }

  // member: current_reward
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "current_reward: ";
    rosidl_generator_traits::value_to_yaml(msg.current_reward, out);
    out << "\n";
  }

  // member: control_source
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "control_source: ";
    rosidl_generator_traits::value_to_yaml(msg.control_source, out);
    out << "\n";
  }

  // member: status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "status: ";
    rosidl_generator_traits::value_to_yaml(msg.status, out);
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
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ManageEpisode_Feedback & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace rosetta_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use rosetta_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const rosetta_interfaces::action::ManageEpisode_Feedback & msg,
  std::ostream & out, size_t indentation = 0)
{
  rosetta_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use rosetta_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const rosetta_interfaces::action::ManageEpisode_Feedback & msg)
{
  return rosetta_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<rosetta_interfaces::action::ManageEpisode_Feedback>()
{
  return "rosetta_interfaces::action::ManageEpisode_Feedback";
}

template<>
inline const char * name<rosetta_interfaces::action::ManageEpisode_Feedback>()
{
  return "rosetta_interfaces/action/ManageEpisode_Feedback";
}

template<>
struct has_fixed_size<rosetta_interfaces::action::ManageEpisode_Feedback>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<rosetta_interfaces::action::ManageEpisode_Feedback>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<rosetta_interfaces::action::ManageEpisode_Feedback>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__traits.hpp"
// Member 'goal'
#include "rosetta_interfaces/action/detail/manage_episode__traits.hpp"

namespace rosetta_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const ManageEpisode_SendGoal_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: goal_id
  {
    out << "goal_id: ";
    to_flow_style_yaml(msg.goal_id, out);
    out << ", ";
  }

  // member: goal
  {
    out << "goal: ";
    to_flow_style_yaml(msg.goal, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ManageEpisode_SendGoal_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: goal_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "goal_id:\n";
    to_block_style_yaml(msg.goal_id, out, indentation + 2);
  }

  // member: goal
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "goal:\n";
    to_block_style_yaml(msg.goal, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ManageEpisode_SendGoal_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace rosetta_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use rosetta_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const rosetta_interfaces::action::ManageEpisode_SendGoal_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  rosetta_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use rosetta_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const rosetta_interfaces::action::ManageEpisode_SendGoal_Request & msg)
{
  return rosetta_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<rosetta_interfaces::action::ManageEpisode_SendGoal_Request>()
{
  return "rosetta_interfaces::action::ManageEpisode_SendGoal_Request";
}

template<>
inline const char * name<rosetta_interfaces::action::ManageEpisode_SendGoal_Request>()
{
  return "rosetta_interfaces/action/ManageEpisode_SendGoal_Request";
}

template<>
struct has_fixed_size<rosetta_interfaces::action::ManageEpisode_SendGoal_Request>
  : std::integral_constant<bool, has_fixed_size<rosetta_interfaces::action::ManageEpisode_Goal>::value && has_fixed_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct has_bounded_size<rosetta_interfaces::action::ManageEpisode_SendGoal_Request>
  : std::integral_constant<bool, has_bounded_size<rosetta_interfaces::action::ManageEpisode_Goal>::value && has_bounded_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct is_message<rosetta_interfaces::action::ManageEpisode_SendGoal_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__traits.hpp"

namespace rosetta_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const ManageEpisode_SendGoal_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: accepted
  {
    out << "accepted: ";
    rosidl_generator_traits::value_to_yaml(msg.accepted, out);
    out << ", ";
  }

  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ManageEpisode_SendGoal_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: accepted
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "accepted: ";
    rosidl_generator_traits::value_to_yaml(msg.accepted, out);
    out << "\n";
  }

  // member: stamp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "stamp:\n";
    to_block_style_yaml(msg.stamp, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ManageEpisode_SendGoal_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace rosetta_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use rosetta_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const rosetta_interfaces::action::ManageEpisode_SendGoal_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  rosetta_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use rosetta_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const rosetta_interfaces::action::ManageEpisode_SendGoal_Response & msg)
{
  return rosetta_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<rosetta_interfaces::action::ManageEpisode_SendGoal_Response>()
{
  return "rosetta_interfaces::action::ManageEpisode_SendGoal_Response";
}

template<>
inline const char * name<rosetta_interfaces::action::ManageEpisode_SendGoal_Response>()
{
  return "rosetta_interfaces/action/ManageEpisode_SendGoal_Response";
}

template<>
struct has_fixed_size<rosetta_interfaces::action::ManageEpisode_SendGoal_Response>
  : std::integral_constant<bool, has_fixed_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct has_bounded_size<rosetta_interfaces::action::ManageEpisode_SendGoal_Response>
  : std::integral_constant<bool, has_bounded_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct is_message<rosetta_interfaces::action::ManageEpisode_SendGoal_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<rosetta_interfaces::action::ManageEpisode_SendGoal>()
{
  return "rosetta_interfaces::action::ManageEpisode_SendGoal";
}

template<>
inline const char * name<rosetta_interfaces::action::ManageEpisode_SendGoal>()
{
  return "rosetta_interfaces/action/ManageEpisode_SendGoal";
}

template<>
struct has_fixed_size<rosetta_interfaces::action::ManageEpisode_SendGoal>
  : std::integral_constant<
    bool,
    has_fixed_size<rosetta_interfaces::action::ManageEpisode_SendGoal_Request>::value &&
    has_fixed_size<rosetta_interfaces::action::ManageEpisode_SendGoal_Response>::value
  >
{
};

template<>
struct has_bounded_size<rosetta_interfaces::action::ManageEpisode_SendGoal>
  : std::integral_constant<
    bool,
    has_bounded_size<rosetta_interfaces::action::ManageEpisode_SendGoal_Request>::value &&
    has_bounded_size<rosetta_interfaces::action::ManageEpisode_SendGoal_Response>::value
  >
{
};

template<>
struct is_service<rosetta_interfaces::action::ManageEpisode_SendGoal>
  : std::true_type
{
};

template<>
struct is_service_request<rosetta_interfaces::action::ManageEpisode_SendGoal_Request>
  : std::true_type
{
};

template<>
struct is_service_response<rosetta_interfaces::action::ManageEpisode_SendGoal_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__traits.hpp"

namespace rosetta_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const ManageEpisode_GetResult_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: goal_id
  {
    out << "goal_id: ";
    to_flow_style_yaml(msg.goal_id, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ManageEpisode_GetResult_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: goal_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "goal_id:\n";
    to_block_style_yaml(msg.goal_id, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ManageEpisode_GetResult_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace rosetta_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use rosetta_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const rosetta_interfaces::action::ManageEpisode_GetResult_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  rosetta_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use rosetta_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const rosetta_interfaces::action::ManageEpisode_GetResult_Request & msg)
{
  return rosetta_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<rosetta_interfaces::action::ManageEpisode_GetResult_Request>()
{
  return "rosetta_interfaces::action::ManageEpisode_GetResult_Request";
}

template<>
inline const char * name<rosetta_interfaces::action::ManageEpisode_GetResult_Request>()
{
  return "rosetta_interfaces/action/ManageEpisode_GetResult_Request";
}

template<>
struct has_fixed_size<rosetta_interfaces::action::ManageEpisode_GetResult_Request>
  : std::integral_constant<bool, has_fixed_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct has_bounded_size<rosetta_interfaces::action::ManageEpisode_GetResult_Request>
  : std::integral_constant<bool, has_bounded_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct is_message<rosetta_interfaces::action::ManageEpisode_GetResult_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'result'
// already included above
// #include "rosetta_interfaces/action/detail/manage_episode__traits.hpp"

namespace rosetta_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const ManageEpisode_GetResult_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: status
  {
    out << "status: ";
    rosidl_generator_traits::value_to_yaml(msg.status, out);
    out << ", ";
  }

  // member: result
  {
    out << "result: ";
    to_flow_style_yaml(msg.result, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ManageEpisode_GetResult_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "status: ";
    rosidl_generator_traits::value_to_yaml(msg.status, out);
    out << "\n";
  }

  // member: result
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "result:\n";
    to_block_style_yaml(msg.result, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ManageEpisode_GetResult_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace rosetta_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use rosetta_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const rosetta_interfaces::action::ManageEpisode_GetResult_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  rosetta_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use rosetta_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const rosetta_interfaces::action::ManageEpisode_GetResult_Response & msg)
{
  return rosetta_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<rosetta_interfaces::action::ManageEpisode_GetResult_Response>()
{
  return "rosetta_interfaces::action::ManageEpisode_GetResult_Response";
}

template<>
inline const char * name<rosetta_interfaces::action::ManageEpisode_GetResult_Response>()
{
  return "rosetta_interfaces/action/ManageEpisode_GetResult_Response";
}

template<>
struct has_fixed_size<rosetta_interfaces::action::ManageEpisode_GetResult_Response>
  : std::integral_constant<bool, has_fixed_size<rosetta_interfaces::action::ManageEpisode_Result>::value> {};

template<>
struct has_bounded_size<rosetta_interfaces::action::ManageEpisode_GetResult_Response>
  : std::integral_constant<bool, has_bounded_size<rosetta_interfaces::action::ManageEpisode_Result>::value> {};

template<>
struct is_message<rosetta_interfaces::action::ManageEpisode_GetResult_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<rosetta_interfaces::action::ManageEpisode_GetResult>()
{
  return "rosetta_interfaces::action::ManageEpisode_GetResult";
}

template<>
inline const char * name<rosetta_interfaces::action::ManageEpisode_GetResult>()
{
  return "rosetta_interfaces/action/ManageEpisode_GetResult";
}

template<>
struct has_fixed_size<rosetta_interfaces::action::ManageEpisode_GetResult>
  : std::integral_constant<
    bool,
    has_fixed_size<rosetta_interfaces::action::ManageEpisode_GetResult_Request>::value &&
    has_fixed_size<rosetta_interfaces::action::ManageEpisode_GetResult_Response>::value
  >
{
};

template<>
struct has_bounded_size<rosetta_interfaces::action::ManageEpisode_GetResult>
  : std::integral_constant<
    bool,
    has_bounded_size<rosetta_interfaces::action::ManageEpisode_GetResult_Request>::value &&
    has_bounded_size<rosetta_interfaces::action::ManageEpisode_GetResult_Response>::value
  >
{
};

template<>
struct is_service<rosetta_interfaces::action::ManageEpisode_GetResult>
  : std::true_type
{
};

template<>
struct is_service_request<rosetta_interfaces::action::ManageEpisode_GetResult_Request>
  : std::true_type
{
};

template<>
struct is_service_response<rosetta_interfaces::action::ManageEpisode_GetResult_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__traits.hpp"
// Member 'feedback'
// already included above
// #include "rosetta_interfaces/action/detail/manage_episode__traits.hpp"

namespace rosetta_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const ManageEpisode_FeedbackMessage & msg,
  std::ostream & out)
{
  out << "{";
  // member: goal_id
  {
    out << "goal_id: ";
    to_flow_style_yaml(msg.goal_id, out);
    out << ", ";
  }

  // member: feedback
  {
    out << "feedback: ";
    to_flow_style_yaml(msg.feedback, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ManageEpisode_FeedbackMessage & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: goal_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "goal_id:\n";
    to_block_style_yaml(msg.goal_id, out, indentation + 2);
  }

  // member: feedback
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "feedback:\n";
    to_block_style_yaml(msg.feedback, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ManageEpisode_FeedbackMessage & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace rosetta_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use rosetta_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const rosetta_interfaces::action::ManageEpisode_FeedbackMessage & msg,
  std::ostream & out, size_t indentation = 0)
{
  rosetta_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use rosetta_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const rosetta_interfaces::action::ManageEpisode_FeedbackMessage & msg)
{
  return rosetta_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<rosetta_interfaces::action::ManageEpisode_FeedbackMessage>()
{
  return "rosetta_interfaces::action::ManageEpisode_FeedbackMessage";
}

template<>
inline const char * name<rosetta_interfaces::action::ManageEpisode_FeedbackMessage>()
{
  return "rosetta_interfaces/action/ManageEpisode_FeedbackMessage";
}

template<>
struct has_fixed_size<rosetta_interfaces::action::ManageEpisode_FeedbackMessage>
  : std::integral_constant<bool, has_fixed_size<rosetta_interfaces::action::ManageEpisode_Feedback>::value && has_fixed_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct has_bounded_size<rosetta_interfaces::action::ManageEpisode_FeedbackMessage>
  : std::integral_constant<bool, has_bounded_size<rosetta_interfaces::action::ManageEpisode_Feedback>::value && has_bounded_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct is_message<rosetta_interfaces::action::ManageEpisode_FeedbackMessage>
  : std::true_type {};

}  // namespace rosidl_generator_traits


namespace rosidl_generator_traits
{

template<>
struct is_action<rosetta_interfaces::action::ManageEpisode>
  : std::true_type
{
};

template<>
struct is_action_goal<rosetta_interfaces::action::ManageEpisode_Goal>
  : std::true_type
{
};

template<>
struct is_action_result<rosetta_interfaces::action::ManageEpisode_Result>
  : std::true_type
{
};

template<>
struct is_action_feedback<rosetta_interfaces::action::ManageEpisode_Feedback>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits


#endif  // ROSETTA_INTERFACES__ACTION__DETAIL__MANAGE_EPISODE__TRAITS_HPP_
