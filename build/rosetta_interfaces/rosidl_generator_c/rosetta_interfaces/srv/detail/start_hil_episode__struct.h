// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from rosetta_interfaces:srv/StartHILEpisode.idl
// generated code does not contain a copyright notice

#ifndef ROSETTA_INTERFACES__SRV__DETAIL__START_HIL_EPISODE__STRUCT_H_
#define ROSETTA_INTERFACES__SRV__DETAIL__START_HIL_EPISODE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'prompt'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/StartHILEpisode in the package rosetta_interfaces.
typedef struct rosetta_interfaces__srv__StartHILEpisode_Request
{
  /// Task description for the episode
  rosidl_runtime_c__String prompt;
  /// Max episode duration (0.0 = use contract default)
  double max_duration_s;
  /// Reward threshold for auto-success (0.0 = disabled)
  double success_reward_threshold;
} rosetta_interfaces__srv__StartHILEpisode_Request;

// Struct for a sequence of rosetta_interfaces__srv__StartHILEpisode_Request.
typedef struct rosetta_interfaces__srv__StartHILEpisode_Request__Sequence
{
  rosetta_interfaces__srv__StartHILEpisode_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} rosetta_interfaces__srv__StartHILEpisode_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'message'
// Member 'bag_path'
// Member 'termination_reason'
// already included above
// #include "rosidl_runtime_c/string.h"

/// Struct defined in srv/StartHILEpisode in the package rosetta_interfaces.
typedef struct rosetta_interfaces__srv__StartHILEpisode_Response
{
  /// Whether the episode completed successfully
  bool success;
  /// Error details or success info
  rosidl_runtime_c__String message;
  /// Path to the recorded rosbag
  rosidl_runtime_c__String bag_path;
  /// Last reward value at episode end
  double final_reward;
  /// Total messages recorded
  int32_t messages_written;
  /// "timeout" | "human_stop" | "reward_threshold" | "cancelled"
  rosidl_runtime_c__String termination_reason;
} rosetta_interfaces__srv__StartHILEpisode_Response;

// Struct for a sequence of rosetta_interfaces__srv__StartHILEpisode_Response.
typedef struct rosetta_interfaces__srv__StartHILEpisode_Response__Sequence
{
  rosetta_interfaces__srv__StartHILEpisode_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} rosetta_interfaces__srv__StartHILEpisode_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ROSETTA_INTERFACES__SRV__DETAIL__START_HIL_EPISODE__STRUCT_H_
