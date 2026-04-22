// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from rosetta_interfaces:action/RunPolicy.idl
// generated code does not contain a copyright notice

#ifndef ROSETTA_INTERFACES__ACTION__DETAIL__RUN_POLICY__STRUCT_H_
#define ROSETTA_INTERFACES__ACTION__DETAIL__RUN_POLICY__STRUCT_H_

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

/// Struct defined in action/RunPolicy in the package rosetta_interfaces.
typedef struct rosetta_interfaces__action__RunPolicy_Goal
{
  /// Task description for policy execution
  rosidl_runtime_c__String prompt;
} rosetta_interfaces__action__RunPolicy_Goal;

// Struct for a sequence of rosetta_interfaces__action__RunPolicy_Goal.
typedef struct rosetta_interfaces__action__RunPolicy_Goal__Sequence
{
  rosetta_interfaces__action__RunPolicy_Goal * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} rosetta_interfaces__action__RunPolicy_Goal__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'message'
// already included above
// #include "rosidl_runtime_c/string.h"

/// Struct defined in action/RunPolicy in the package rosetta_interfaces.
typedef struct rosetta_interfaces__action__RunPolicy_Result
{
  /// Whether policy execution completed successfully
  bool success;
  /// Error details or success info
  rosidl_runtime_c__String message;
} rosetta_interfaces__action__RunPolicy_Result;

// Struct for a sequence of rosetta_interfaces__action__RunPolicy_Result.
typedef struct rosetta_interfaces__action__RunPolicy_Result__Sequence
{
  rosetta_interfaces__action__RunPolicy_Result * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} rosetta_interfaces__action__RunPolicy_Result__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'status'
// already included above
// #include "rosidl_runtime_c/string.h"

/// Struct defined in action/RunPolicy in the package rosetta_interfaces.
typedef struct rosetta_interfaces__action__RunPolicy_Feedback
{
  /// Total actions published so far
  uint32_t published_actions;
  /// Current action queue depth
  uint32_t queue_depth;
  /// Current state: "executing", etc.
  rosidl_runtime_c__String status;
} rosetta_interfaces__action__RunPolicy_Feedback;

// Struct for a sequence of rosetta_interfaces__action__RunPolicy_Feedback.
typedef struct rosetta_interfaces__action__RunPolicy_Feedback__Sequence
{
  rosetta_interfaces__action__RunPolicy_Feedback * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} rosetta_interfaces__action__RunPolicy_Feedback__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'goal'
#include "rosetta_interfaces/action/detail/run_policy__struct.h"

/// Struct defined in action/RunPolicy in the package rosetta_interfaces.
typedef struct rosetta_interfaces__action__RunPolicy_SendGoal_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
  rosetta_interfaces__action__RunPolicy_Goal goal;
} rosetta_interfaces__action__RunPolicy_SendGoal_Request;

// Struct for a sequence of rosetta_interfaces__action__RunPolicy_SendGoal_Request.
typedef struct rosetta_interfaces__action__RunPolicy_SendGoal_Request__Sequence
{
  rosetta_interfaces__action__RunPolicy_SendGoal_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} rosetta_interfaces__action__RunPolicy_SendGoal_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in action/RunPolicy in the package rosetta_interfaces.
typedef struct rosetta_interfaces__action__RunPolicy_SendGoal_Response
{
  bool accepted;
  builtin_interfaces__msg__Time stamp;
} rosetta_interfaces__action__RunPolicy_SendGoal_Response;

// Struct for a sequence of rosetta_interfaces__action__RunPolicy_SendGoal_Response.
typedef struct rosetta_interfaces__action__RunPolicy_SendGoal_Response__Sequence
{
  rosetta_interfaces__action__RunPolicy_SendGoal_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} rosetta_interfaces__action__RunPolicy_SendGoal_Response__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"

/// Struct defined in action/RunPolicy in the package rosetta_interfaces.
typedef struct rosetta_interfaces__action__RunPolicy_GetResult_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
} rosetta_interfaces__action__RunPolicy_GetResult_Request;

// Struct for a sequence of rosetta_interfaces__action__RunPolicy_GetResult_Request.
typedef struct rosetta_interfaces__action__RunPolicy_GetResult_Request__Sequence
{
  rosetta_interfaces__action__RunPolicy_GetResult_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} rosetta_interfaces__action__RunPolicy_GetResult_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'result'
// already included above
// #include "rosetta_interfaces/action/detail/run_policy__struct.h"

/// Struct defined in action/RunPolicy in the package rosetta_interfaces.
typedef struct rosetta_interfaces__action__RunPolicy_GetResult_Response
{
  int8_t status;
  rosetta_interfaces__action__RunPolicy_Result result;
} rosetta_interfaces__action__RunPolicy_GetResult_Response;

// Struct for a sequence of rosetta_interfaces__action__RunPolicy_GetResult_Response.
typedef struct rosetta_interfaces__action__RunPolicy_GetResult_Response__Sequence
{
  rosetta_interfaces__action__RunPolicy_GetResult_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} rosetta_interfaces__action__RunPolicy_GetResult_Response__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'feedback'
// already included above
// #include "rosetta_interfaces/action/detail/run_policy__struct.h"

/// Struct defined in action/RunPolicy in the package rosetta_interfaces.
typedef struct rosetta_interfaces__action__RunPolicy_FeedbackMessage
{
  unique_identifier_msgs__msg__UUID goal_id;
  rosetta_interfaces__action__RunPolicy_Feedback feedback;
} rosetta_interfaces__action__RunPolicy_FeedbackMessage;

// Struct for a sequence of rosetta_interfaces__action__RunPolicy_FeedbackMessage.
typedef struct rosetta_interfaces__action__RunPolicy_FeedbackMessage__Sequence
{
  rosetta_interfaces__action__RunPolicy_FeedbackMessage * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} rosetta_interfaces__action__RunPolicy_FeedbackMessage__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ROSETTA_INTERFACES__ACTION__DETAIL__RUN_POLICY__STRUCT_H_
