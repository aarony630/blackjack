// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from rosetta_interfaces:action/RecordEpisode.idl
// generated code does not contain a copyright notice

#ifndef ROSETTA_INTERFACES__ACTION__DETAIL__RECORD_EPISODE__STRUCT_H_
#define ROSETTA_INTERFACES__ACTION__DETAIL__RECORD_EPISODE__STRUCT_H_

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

/// Struct defined in action/RecordEpisode in the package rosetta_interfaces.
typedef struct rosetta_interfaces__action__RecordEpisode_Goal
{
  /// Description of this demonstration episode
  rosidl_runtime_c__String prompt;
} rosetta_interfaces__action__RecordEpisode_Goal;

// Struct for a sequence of rosetta_interfaces__action__RecordEpisode_Goal.
typedef struct rosetta_interfaces__action__RecordEpisode_Goal__Sequence
{
  rosetta_interfaces__action__RecordEpisode_Goal * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} rosetta_interfaces__action__RecordEpisode_Goal__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'message'
// Member 'bag_path'
// already included above
// #include "rosidl_runtime_c/string.h"

/// Struct defined in action/RecordEpisode in the package rosetta_interfaces.
typedef struct rosetta_interfaces__action__RecordEpisode_Result
{
  /// Whether recording completed successfully
  bool success;
  /// Error details or success info
  rosidl_runtime_c__String message;
  /// Path to the recorded rosbag
  rosidl_runtime_c__String bag_path;
  /// Total messages captured
  int32_t messages_written;
} rosetta_interfaces__action__RecordEpisode_Result;

// Struct for a sequence of rosetta_interfaces__action__RecordEpisode_Result.
typedef struct rosetta_interfaces__action__RecordEpisode_Result__Sequence
{
  rosetta_interfaces__action__RecordEpisode_Result * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} rosetta_interfaces__action__RecordEpisode_Result__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'status'
// already included above
// #include "rosidl_runtime_c/string.h"

/// Struct defined in action/RecordEpisode in the package rosetta_interfaces.
typedef struct rosetta_interfaces__action__RecordEpisode_Feedback
{
  /// Time until auto-stop (from max_duration param)
  int32_t seconds_remaining;
  /// Messages captured so far (confirms data flow)
  int32_t messages_written;
  /// Current state: "recording", etc.
  rosidl_runtime_c__String status;
} rosetta_interfaces__action__RecordEpisode_Feedback;

// Struct for a sequence of rosetta_interfaces__action__RecordEpisode_Feedback.
typedef struct rosetta_interfaces__action__RecordEpisode_Feedback__Sequence
{
  rosetta_interfaces__action__RecordEpisode_Feedback * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} rosetta_interfaces__action__RecordEpisode_Feedback__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'goal'
#include "rosetta_interfaces/action/detail/record_episode__struct.h"

/// Struct defined in action/RecordEpisode in the package rosetta_interfaces.
typedef struct rosetta_interfaces__action__RecordEpisode_SendGoal_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
  rosetta_interfaces__action__RecordEpisode_Goal goal;
} rosetta_interfaces__action__RecordEpisode_SendGoal_Request;

// Struct for a sequence of rosetta_interfaces__action__RecordEpisode_SendGoal_Request.
typedef struct rosetta_interfaces__action__RecordEpisode_SendGoal_Request__Sequence
{
  rosetta_interfaces__action__RecordEpisode_SendGoal_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} rosetta_interfaces__action__RecordEpisode_SendGoal_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in action/RecordEpisode in the package rosetta_interfaces.
typedef struct rosetta_interfaces__action__RecordEpisode_SendGoal_Response
{
  bool accepted;
  builtin_interfaces__msg__Time stamp;
} rosetta_interfaces__action__RecordEpisode_SendGoal_Response;

// Struct for a sequence of rosetta_interfaces__action__RecordEpisode_SendGoal_Response.
typedef struct rosetta_interfaces__action__RecordEpisode_SendGoal_Response__Sequence
{
  rosetta_interfaces__action__RecordEpisode_SendGoal_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} rosetta_interfaces__action__RecordEpisode_SendGoal_Response__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"

/// Struct defined in action/RecordEpisode in the package rosetta_interfaces.
typedef struct rosetta_interfaces__action__RecordEpisode_GetResult_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
} rosetta_interfaces__action__RecordEpisode_GetResult_Request;

// Struct for a sequence of rosetta_interfaces__action__RecordEpisode_GetResult_Request.
typedef struct rosetta_interfaces__action__RecordEpisode_GetResult_Request__Sequence
{
  rosetta_interfaces__action__RecordEpisode_GetResult_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} rosetta_interfaces__action__RecordEpisode_GetResult_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'result'
// already included above
// #include "rosetta_interfaces/action/detail/record_episode__struct.h"

/// Struct defined in action/RecordEpisode in the package rosetta_interfaces.
typedef struct rosetta_interfaces__action__RecordEpisode_GetResult_Response
{
  int8_t status;
  rosetta_interfaces__action__RecordEpisode_Result result;
} rosetta_interfaces__action__RecordEpisode_GetResult_Response;

// Struct for a sequence of rosetta_interfaces__action__RecordEpisode_GetResult_Response.
typedef struct rosetta_interfaces__action__RecordEpisode_GetResult_Response__Sequence
{
  rosetta_interfaces__action__RecordEpisode_GetResult_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} rosetta_interfaces__action__RecordEpisode_GetResult_Response__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'feedback'
// already included above
// #include "rosetta_interfaces/action/detail/record_episode__struct.h"

/// Struct defined in action/RecordEpisode in the package rosetta_interfaces.
typedef struct rosetta_interfaces__action__RecordEpisode_FeedbackMessage
{
  unique_identifier_msgs__msg__UUID goal_id;
  rosetta_interfaces__action__RecordEpisode_Feedback feedback;
} rosetta_interfaces__action__RecordEpisode_FeedbackMessage;

// Struct for a sequence of rosetta_interfaces__action__RecordEpisode_FeedbackMessage.
typedef struct rosetta_interfaces__action__RecordEpisode_FeedbackMessage__Sequence
{
  rosetta_interfaces__action__RecordEpisode_FeedbackMessage * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} rosetta_interfaces__action__RecordEpisode_FeedbackMessage__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ROSETTA_INTERFACES__ACTION__DETAIL__RECORD_EPISODE__STRUCT_H_
