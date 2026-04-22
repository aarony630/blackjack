// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from rosetta_interfaces:action/ManageEpisode.idl
// generated code does not contain a copyright notice

#ifndef ROSETTA_INTERFACES__ACTION__DETAIL__MANAGE_EPISODE__STRUCT_H_
#define ROSETTA_INTERFACES__ACTION__DETAIL__MANAGE_EPISODE__STRUCT_H_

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

/// Struct defined in action/ManageEpisode in the package rosetta_interfaces.
typedef struct rosetta_interfaces__action__ManageEpisode_Goal
{
  /// Task description for the episode
  rosidl_runtime_c__String prompt;
  /// Max episode duration (0.0 = use contract default)
  double max_duration_s;
  /// Reward threshold for auto-success (0.0 = disabled)
  double success_reward_threshold;
} rosetta_interfaces__action__ManageEpisode_Goal;

// Struct for a sequence of rosetta_interfaces__action__ManageEpisode_Goal.
typedef struct rosetta_interfaces__action__ManageEpisode_Goal__Sequence
{
  rosetta_interfaces__action__ManageEpisode_Goal * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} rosetta_interfaces__action__ManageEpisode_Goal__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'message'
// Member 'bag_path'
// Member 'termination_reason'
// already included above
// #include "rosidl_runtime_c/string.h"

/// Struct defined in action/ManageEpisode in the package rosetta_interfaces.
typedef struct rosetta_interfaces__action__ManageEpisode_Result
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
} rosetta_interfaces__action__ManageEpisode_Result;

// Struct for a sequence of rosetta_interfaces__action__ManageEpisode_Result.
typedef struct rosetta_interfaces__action__ManageEpisode_Result__Sequence
{
  rosetta_interfaces__action__ManageEpisode_Result * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} rosetta_interfaces__action__ManageEpisode_Result__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'control_source'
// Member 'status'
// already included above
// #include "rosidl_runtime_c/string.h"

/// Struct defined in action/ManageEpisode in the package rosetta_interfaces.
typedef struct rosetta_interfaces__action__ManageEpisode_Feedback
{
  /// Seconds since episode start
  double elapsed_s;
  /// Latest reward value
  double current_reward;
  /// "policy" | "teleop"
  rosidl_runtime_c__String control_source;
  /// "starting" | "running" | "stopping"
  rosidl_runtime_c__String status;
  /// Messages recorded so far
  int32_t messages_written;
} rosetta_interfaces__action__ManageEpisode_Feedback;

// Struct for a sequence of rosetta_interfaces__action__ManageEpisode_Feedback.
typedef struct rosetta_interfaces__action__ManageEpisode_Feedback__Sequence
{
  rosetta_interfaces__action__ManageEpisode_Feedback * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} rosetta_interfaces__action__ManageEpisode_Feedback__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'goal'
#include "rosetta_interfaces/action/detail/manage_episode__struct.h"

/// Struct defined in action/ManageEpisode in the package rosetta_interfaces.
typedef struct rosetta_interfaces__action__ManageEpisode_SendGoal_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
  rosetta_interfaces__action__ManageEpisode_Goal goal;
} rosetta_interfaces__action__ManageEpisode_SendGoal_Request;

// Struct for a sequence of rosetta_interfaces__action__ManageEpisode_SendGoal_Request.
typedef struct rosetta_interfaces__action__ManageEpisode_SendGoal_Request__Sequence
{
  rosetta_interfaces__action__ManageEpisode_SendGoal_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} rosetta_interfaces__action__ManageEpisode_SendGoal_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in action/ManageEpisode in the package rosetta_interfaces.
typedef struct rosetta_interfaces__action__ManageEpisode_SendGoal_Response
{
  bool accepted;
  builtin_interfaces__msg__Time stamp;
} rosetta_interfaces__action__ManageEpisode_SendGoal_Response;

// Struct for a sequence of rosetta_interfaces__action__ManageEpisode_SendGoal_Response.
typedef struct rosetta_interfaces__action__ManageEpisode_SendGoal_Response__Sequence
{
  rosetta_interfaces__action__ManageEpisode_SendGoal_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} rosetta_interfaces__action__ManageEpisode_SendGoal_Response__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"

/// Struct defined in action/ManageEpisode in the package rosetta_interfaces.
typedef struct rosetta_interfaces__action__ManageEpisode_GetResult_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
} rosetta_interfaces__action__ManageEpisode_GetResult_Request;

// Struct for a sequence of rosetta_interfaces__action__ManageEpisode_GetResult_Request.
typedef struct rosetta_interfaces__action__ManageEpisode_GetResult_Request__Sequence
{
  rosetta_interfaces__action__ManageEpisode_GetResult_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} rosetta_interfaces__action__ManageEpisode_GetResult_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'result'
// already included above
// #include "rosetta_interfaces/action/detail/manage_episode__struct.h"

/// Struct defined in action/ManageEpisode in the package rosetta_interfaces.
typedef struct rosetta_interfaces__action__ManageEpisode_GetResult_Response
{
  int8_t status;
  rosetta_interfaces__action__ManageEpisode_Result result;
} rosetta_interfaces__action__ManageEpisode_GetResult_Response;

// Struct for a sequence of rosetta_interfaces__action__ManageEpisode_GetResult_Response.
typedef struct rosetta_interfaces__action__ManageEpisode_GetResult_Response__Sequence
{
  rosetta_interfaces__action__ManageEpisode_GetResult_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} rosetta_interfaces__action__ManageEpisode_GetResult_Response__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'feedback'
// already included above
// #include "rosetta_interfaces/action/detail/manage_episode__struct.h"

/// Struct defined in action/ManageEpisode in the package rosetta_interfaces.
typedef struct rosetta_interfaces__action__ManageEpisode_FeedbackMessage
{
  unique_identifier_msgs__msg__UUID goal_id;
  rosetta_interfaces__action__ManageEpisode_Feedback feedback;
} rosetta_interfaces__action__ManageEpisode_FeedbackMessage;

// Struct for a sequence of rosetta_interfaces__action__ManageEpisode_FeedbackMessage.
typedef struct rosetta_interfaces__action__ManageEpisode_FeedbackMessage__Sequence
{
  rosetta_interfaces__action__ManageEpisode_FeedbackMessage * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} rosetta_interfaces__action__ManageEpisode_FeedbackMessage__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ROSETTA_INTERFACES__ACTION__DETAIL__MANAGE_EPISODE__STRUCT_H_
