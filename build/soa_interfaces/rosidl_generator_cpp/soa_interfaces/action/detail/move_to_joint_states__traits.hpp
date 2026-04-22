// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from soa_interfaces:action/MoveToJointStates.idl
// generated code does not contain a copyright notice

#ifndef SOA_INTERFACES__ACTION__DETAIL__MOVE_TO_JOINT_STATES__TRAITS_HPP_
#define SOA_INTERFACES__ACTION__DETAIL__MOVE_TO_JOINT_STATES__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "soa_interfaces/action/detail/move_to_joint_states__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace soa_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const MoveToJointStates_Goal & msg,
  std::ostream & out)
{
  out << "{";
  // member: joint_positions
  {
    if (msg.joint_positions.size() == 0) {
      out << "joint_positions: []";
    } else {
      out << "joint_positions: [";
      size_t pending_items = msg.joint_positions.size();
      for (auto item : msg.joint_positions) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: joint_names
  {
    if (msg.joint_names.size() == 0) {
      out << "joint_names: []";
    } else {
      out << "joint_names: [";
      size_t pending_items = msg.joint_names.size();
      for (auto item : msg.joint_names) {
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
  const MoveToJointStates_Goal & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: joint_positions
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.joint_positions.size() == 0) {
      out << "joint_positions: []\n";
    } else {
      out << "joint_positions:\n";
      for (auto item : msg.joint_positions) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: joint_names
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.joint_names.size() == 0) {
      out << "joint_names: []\n";
    } else {
      out << "joint_names:\n";
      for (auto item : msg.joint_names) {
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

inline std::string to_yaml(const MoveToJointStates_Goal & msg, bool use_flow_style = false)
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

}  // namespace soa_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use soa_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const soa_interfaces::action::MoveToJointStates_Goal & msg,
  std::ostream & out, size_t indentation = 0)
{
  soa_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use soa_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const soa_interfaces::action::MoveToJointStates_Goal & msg)
{
  return soa_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<soa_interfaces::action::MoveToJointStates_Goal>()
{
  return "soa_interfaces::action::MoveToJointStates_Goal";
}

template<>
inline const char * name<soa_interfaces::action::MoveToJointStates_Goal>()
{
  return "soa_interfaces/action/MoveToJointStates_Goal";
}

template<>
struct has_fixed_size<soa_interfaces::action::MoveToJointStates_Goal>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<soa_interfaces::action::MoveToJointStates_Goal>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<soa_interfaces::action::MoveToJointStates_Goal>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace soa_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const MoveToJointStates_Result & msg,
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
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const MoveToJointStates_Result & msg,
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
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const MoveToJointStates_Result & msg, bool use_flow_style = false)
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

}  // namespace soa_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use soa_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const soa_interfaces::action::MoveToJointStates_Result & msg,
  std::ostream & out, size_t indentation = 0)
{
  soa_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use soa_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const soa_interfaces::action::MoveToJointStates_Result & msg)
{
  return soa_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<soa_interfaces::action::MoveToJointStates_Result>()
{
  return "soa_interfaces::action::MoveToJointStates_Result";
}

template<>
inline const char * name<soa_interfaces::action::MoveToJointStates_Result>()
{
  return "soa_interfaces/action/MoveToJointStates_Result";
}

template<>
struct has_fixed_size<soa_interfaces::action::MoveToJointStates_Result>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<soa_interfaces::action::MoveToJointStates_Result>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<soa_interfaces::action::MoveToJointStates_Result>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace soa_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const MoveToJointStates_Feedback & msg,
  std::ostream & out)
{
  out << "{";
  // member: max_joint_error
  {
    out << "max_joint_error: ";
    rosidl_generator_traits::value_to_yaml(msg.max_joint_error, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const MoveToJointStates_Feedback & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: max_joint_error
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "max_joint_error: ";
    rosidl_generator_traits::value_to_yaml(msg.max_joint_error, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const MoveToJointStates_Feedback & msg, bool use_flow_style = false)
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

}  // namespace soa_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use soa_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const soa_interfaces::action::MoveToJointStates_Feedback & msg,
  std::ostream & out, size_t indentation = 0)
{
  soa_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use soa_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const soa_interfaces::action::MoveToJointStates_Feedback & msg)
{
  return soa_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<soa_interfaces::action::MoveToJointStates_Feedback>()
{
  return "soa_interfaces::action::MoveToJointStates_Feedback";
}

template<>
inline const char * name<soa_interfaces::action::MoveToJointStates_Feedback>()
{
  return "soa_interfaces/action/MoveToJointStates_Feedback";
}

template<>
struct has_fixed_size<soa_interfaces::action::MoveToJointStates_Feedback>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<soa_interfaces::action::MoveToJointStates_Feedback>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<soa_interfaces::action::MoveToJointStates_Feedback>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__traits.hpp"
// Member 'goal'
#include "soa_interfaces/action/detail/move_to_joint_states__traits.hpp"

namespace soa_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const MoveToJointStates_SendGoal_Request & msg,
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
  const MoveToJointStates_SendGoal_Request & msg,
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

inline std::string to_yaml(const MoveToJointStates_SendGoal_Request & msg, bool use_flow_style = false)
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

}  // namespace soa_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use soa_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const soa_interfaces::action::MoveToJointStates_SendGoal_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  soa_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use soa_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const soa_interfaces::action::MoveToJointStates_SendGoal_Request & msg)
{
  return soa_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<soa_interfaces::action::MoveToJointStates_SendGoal_Request>()
{
  return "soa_interfaces::action::MoveToJointStates_SendGoal_Request";
}

template<>
inline const char * name<soa_interfaces::action::MoveToJointStates_SendGoal_Request>()
{
  return "soa_interfaces/action/MoveToJointStates_SendGoal_Request";
}

template<>
struct has_fixed_size<soa_interfaces::action::MoveToJointStates_SendGoal_Request>
  : std::integral_constant<bool, has_fixed_size<soa_interfaces::action::MoveToJointStates_Goal>::value && has_fixed_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct has_bounded_size<soa_interfaces::action::MoveToJointStates_SendGoal_Request>
  : std::integral_constant<bool, has_bounded_size<soa_interfaces::action::MoveToJointStates_Goal>::value && has_bounded_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct is_message<soa_interfaces::action::MoveToJointStates_SendGoal_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__traits.hpp"

namespace soa_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const MoveToJointStates_SendGoal_Response & msg,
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
  const MoveToJointStates_SendGoal_Response & msg,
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

inline std::string to_yaml(const MoveToJointStates_SendGoal_Response & msg, bool use_flow_style = false)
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

}  // namespace soa_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use soa_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const soa_interfaces::action::MoveToJointStates_SendGoal_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  soa_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use soa_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const soa_interfaces::action::MoveToJointStates_SendGoal_Response & msg)
{
  return soa_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<soa_interfaces::action::MoveToJointStates_SendGoal_Response>()
{
  return "soa_interfaces::action::MoveToJointStates_SendGoal_Response";
}

template<>
inline const char * name<soa_interfaces::action::MoveToJointStates_SendGoal_Response>()
{
  return "soa_interfaces/action/MoveToJointStates_SendGoal_Response";
}

template<>
struct has_fixed_size<soa_interfaces::action::MoveToJointStates_SendGoal_Response>
  : std::integral_constant<bool, has_fixed_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct has_bounded_size<soa_interfaces::action::MoveToJointStates_SendGoal_Response>
  : std::integral_constant<bool, has_bounded_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct is_message<soa_interfaces::action::MoveToJointStates_SendGoal_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<soa_interfaces::action::MoveToJointStates_SendGoal>()
{
  return "soa_interfaces::action::MoveToJointStates_SendGoal";
}

template<>
inline const char * name<soa_interfaces::action::MoveToJointStates_SendGoal>()
{
  return "soa_interfaces/action/MoveToJointStates_SendGoal";
}

template<>
struct has_fixed_size<soa_interfaces::action::MoveToJointStates_SendGoal>
  : std::integral_constant<
    bool,
    has_fixed_size<soa_interfaces::action::MoveToJointStates_SendGoal_Request>::value &&
    has_fixed_size<soa_interfaces::action::MoveToJointStates_SendGoal_Response>::value
  >
{
};

template<>
struct has_bounded_size<soa_interfaces::action::MoveToJointStates_SendGoal>
  : std::integral_constant<
    bool,
    has_bounded_size<soa_interfaces::action::MoveToJointStates_SendGoal_Request>::value &&
    has_bounded_size<soa_interfaces::action::MoveToJointStates_SendGoal_Response>::value
  >
{
};

template<>
struct is_service<soa_interfaces::action::MoveToJointStates_SendGoal>
  : std::true_type
{
};

template<>
struct is_service_request<soa_interfaces::action::MoveToJointStates_SendGoal_Request>
  : std::true_type
{
};

template<>
struct is_service_response<soa_interfaces::action::MoveToJointStates_SendGoal_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__traits.hpp"

namespace soa_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const MoveToJointStates_GetResult_Request & msg,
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
  const MoveToJointStates_GetResult_Request & msg,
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

inline std::string to_yaml(const MoveToJointStates_GetResult_Request & msg, bool use_flow_style = false)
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

}  // namespace soa_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use soa_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const soa_interfaces::action::MoveToJointStates_GetResult_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  soa_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use soa_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const soa_interfaces::action::MoveToJointStates_GetResult_Request & msg)
{
  return soa_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<soa_interfaces::action::MoveToJointStates_GetResult_Request>()
{
  return "soa_interfaces::action::MoveToJointStates_GetResult_Request";
}

template<>
inline const char * name<soa_interfaces::action::MoveToJointStates_GetResult_Request>()
{
  return "soa_interfaces/action/MoveToJointStates_GetResult_Request";
}

template<>
struct has_fixed_size<soa_interfaces::action::MoveToJointStates_GetResult_Request>
  : std::integral_constant<bool, has_fixed_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct has_bounded_size<soa_interfaces::action::MoveToJointStates_GetResult_Request>
  : std::integral_constant<bool, has_bounded_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct is_message<soa_interfaces::action::MoveToJointStates_GetResult_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'result'
// already included above
// #include "soa_interfaces/action/detail/move_to_joint_states__traits.hpp"

namespace soa_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const MoveToJointStates_GetResult_Response & msg,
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
  const MoveToJointStates_GetResult_Response & msg,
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

inline std::string to_yaml(const MoveToJointStates_GetResult_Response & msg, bool use_flow_style = false)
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

}  // namespace soa_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use soa_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const soa_interfaces::action::MoveToJointStates_GetResult_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  soa_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use soa_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const soa_interfaces::action::MoveToJointStates_GetResult_Response & msg)
{
  return soa_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<soa_interfaces::action::MoveToJointStates_GetResult_Response>()
{
  return "soa_interfaces::action::MoveToJointStates_GetResult_Response";
}

template<>
inline const char * name<soa_interfaces::action::MoveToJointStates_GetResult_Response>()
{
  return "soa_interfaces/action/MoveToJointStates_GetResult_Response";
}

template<>
struct has_fixed_size<soa_interfaces::action::MoveToJointStates_GetResult_Response>
  : std::integral_constant<bool, has_fixed_size<soa_interfaces::action::MoveToJointStates_Result>::value> {};

template<>
struct has_bounded_size<soa_interfaces::action::MoveToJointStates_GetResult_Response>
  : std::integral_constant<bool, has_bounded_size<soa_interfaces::action::MoveToJointStates_Result>::value> {};

template<>
struct is_message<soa_interfaces::action::MoveToJointStates_GetResult_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<soa_interfaces::action::MoveToJointStates_GetResult>()
{
  return "soa_interfaces::action::MoveToJointStates_GetResult";
}

template<>
inline const char * name<soa_interfaces::action::MoveToJointStates_GetResult>()
{
  return "soa_interfaces/action/MoveToJointStates_GetResult";
}

template<>
struct has_fixed_size<soa_interfaces::action::MoveToJointStates_GetResult>
  : std::integral_constant<
    bool,
    has_fixed_size<soa_interfaces::action::MoveToJointStates_GetResult_Request>::value &&
    has_fixed_size<soa_interfaces::action::MoveToJointStates_GetResult_Response>::value
  >
{
};

template<>
struct has_bounded_size<soa_interfaces::action::MoveToJointStates_GetResult>
  : std::integral_constant<
    bool,
    has_bounded_size<soa_interfaces::action::MoveToJointStates_GetResult_Request>::value &&
    has_bounded_size<soa_interfaces::action::MoveToJointStates_GetResult_Response>::value
  >
{
};

template<>
struct is_service<soa_interfaces::action::MoveToJointStates_GetResult>
  : std::true_type
{
};

template<>
struct is_service_request<soa_interfaces::action::MoveToJointStates_GetResult_Request>
  : std::true_type
{
};

template<>
struct is_service_response<soa_interfaces::action::MoveToJointStates_GetResult_Response>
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
// #include "soa_interfaces/action/detail/move_to_joint_states__traits.hpp"

namespace soa_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const MoveToJointStates_FeedbackMessage & msg,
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
  const MoveToJointStates_FeedbackMessage & msg,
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

inline std::string to_yaml(const MoveToJointStates_FeedbackMessage & msg, bool use_flow_style = false)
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

}  // namespace soa_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use soa_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const soa_interfaces::action::MoveToJointStates_FeedbackMessage & msg,
  std::ostream & out, size_t indentation = 0)
{
  soa_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use soa_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const soa_interfaces::action::MoveToJointStates_FeedbackMessage & msg)
{
  return soa_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<soa_interfaces::action::MoveToJointStates_FeedbackMessage>()
{
  return "soa_interfaces::action::MoveToJointStates_FeedbackMessage";
}

template<>
inline const char * name<soa_interfaces::action::MoveToJointStates_FeedbackMessage>()
{
  return "soa_interfaces/action/MoveToJointStates_FeedbackMessage";
}

template<>
struct has_fixed_size<soa_interfaces::action::MoveToJointStates_FeedbackMessage>
  : std::integral_constant<bool, has_fixed_size<soa_interfaces::action::MoveToJointStates_Feedback>::value && has_fixed_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct has_bounded_size<soa_interfaces::action::MoveToJointStates_FeedbackMessage>
  : std::integral_constant<bool, has_bounded_size<soa_interfaces::action::MoveToJointStates_Feedback>::value && has_bounded_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct is_message<soa_interfaces::action::MoveToJointStates_FeedbackMessage>
  : std::true_type {};

}  // namespace rosidl_generator_traits


namespace rosidl_generator_traits
{

template<>
struct is_action<soa_interfaces::action::MoveToJointStates>
  : std::true_type
{
};

template<>
struct is_action_goal<soa_interfaces::action::MoveToJointStates_Goal>
  : std::true_type
{
};

template<>
struct is_action_result<soa_interfaces::action::MoveToJointStates_Result>
  : std::true_type
{
};

template<>
struct is_action_feedback<soa_interfaces::action::MoveToJointStates_Feedback>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits


#endif  // SOA_INTERFACES__ACTION__DETAIL__MOVE_TO_JOINT_STATES__TRAITS_HPP_
