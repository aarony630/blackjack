// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from soa_interfaces:action/MoveToJointStates.idl
// generated code does not contain a copyright notice

#ifndef SOA_INTERFACES__ACTION__DETAIL__MOVE_TO_JOINT_STATES__STRUCT_H_
#define SOA_INTERFACES__ACTION__DETAIL__MOVE_TO_JOINT_STATES__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'joint_positions'
#include "rosidl_runtime_c/primitives_sequence.h"
// Member 'joint_names'
#include "rosidl_runtime_c/string.h"

/// Struct defined in action/MoveToJointStates in the package soa_interfaces.
typedef struct soa_interfaces__action__MoveToJointStates_Goal
{
  rosidl_runtime_c__double__Sequence joint_positions;
  /// if empty, defaults to all 5 arm joints in order
  rosidl_runtime_c__String__Sequence joint_names;
} soa_interfaces__action__MoveToJointStates_Goal;

// Struct for a sequence of soa_interfaces__action__MoveToJointStates_Goal.
typedef struct soa_interfaces__action__MoveToJointStates_Goal__Sequence
{
  soa_interfaces__action__MoveToJointStates_Goal * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} soa_interfaces__action__MoveToJointStates_Goal__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'message'
// already included above
// #include "rosidl_runtime_c/string.h"

/// Struct defined in action/MoveToJointStates in the package soa_interfaces.
typedef struct soa_interfaces__action__MoveToJointStates_Result
{
  bool success;
  rosidl_runtime_c__String message;
} soa_interfaces__action__MoveToJointStates_Result;

// Struct for a sequence of soa_interfaces__action__MoveToJointStates_Result.
typedef struct soa_interfaces__action__MoveToJointStates_Result__Sequence
{
  soa_interfaces__action__MoveToJointStates_Result * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} soa_interfaces__action__MoveToJointStates_Result__Sequence;


// Constants defined in the message

/// Struct defined in action/MoveToJointStates in the package soa_interfaces.
typedef struct soa_interfaces__action__MoveToJointStates_Feedback
{
  /// max abs difference (rad) between current and target joint positions
  double max_joint_error;
} soa_interfaces__action__MoveToJointStates_Feedback;

// Struct for a sequence of soa_interfaces__action__MoveToJointStates_Feedback.
typedef struct soa_interfaces__action__MoveToJointStates_Feedback__Sequence
{
  soa_interfaces__action__MoveToJointStates_Feedback * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} soa_interfaces__action__MoveToJointStates_Feedback__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'goal'
#include "soa_interfaces/action/detail/move_to_joint_states__struct.h"

/// Struct defined in action/MoveToJointStates in the package soa_interfaces.
typedef struct soa_interfaces__action__MoveToJointStates_SendGoal_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
  soa_interfaces__action__MoveToJointStates_Goal goal;
} soa_interfaces__action__MoveToJointStates_SendGoal_Request;

// Struct for a sequence of soa_interfaces__action__MoveToJointStates_SendGoal_Request.
typedef struct soa_interfaces__action__MoveToJointStates_SendGoal_Request__Sequence
{
  soa_interfaces__action__MoveToJointStates_SendGoal_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} soa_interfaces__action__MoveToJointStates_SendGoal_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in action/MoveToJointStates in the package soa_interfaces.
typedef struct soa_interfaces__action__MoveToJointStates_SendGoal_Response
{
  bool accepted;
  builtin_interfaces__msg__Time stamp;
} soa_interfaces__action__MoveToJointStates_SendGoal_Response;

// Struct for a sequence of soa_interfaces__action__MoveToJointStates_SendGoal_Response.
typedef struct soa_interfaces__action__MoveToJointStates_SendGoal_Response__Sequence
{
  soa_interfaces__action__MoveToJointStates_SendGoal_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} soa_interfaces__action__MoveToJointStates_SendGoal_Response__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"

/// Struct defined in action/MoveToJointStates in the package soa_interfaces.
typedef struct soa_interfaces__action__MoveToJointStates_GetResult_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
} soa_interfaces__action__MoveToJointStates_GetResult_Request;

// Struct for a sequence of soa_interfaces__action__MoveToJointStates_GetResult_Request.
typedef struct soa_interfaces__action__MoveToJointStates_GetResult_Request__Sequence
{
  soa_interfaces__action__MoveToJointStates_GetResult_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} soa_interfaces__action__MoveToJointStates_GetResult_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'result'
// already included above
// #include "soa_interfaces/action/detail/move_to_joint_states__struct.h"

/// Struct defined in action/MoveToJointStates in the package soa_interfaces.
typedef struct soa_interfaces__action__MoveToJointStates_GetResult_Response
{
  int8_t status;
  soa_interfaces__action__MoveToJointStates_Result result;
} soa_interfaces__action__MoveToJointStates_GetResult_Response;

// Struct for a sequence of soa_interfaces__action__MoveToJointStates_GetResult_Response.
typedef struct soa_interfaces__action__MoveToJointStates_GetResult_Response__Sequence
{
  soa_interfaces__action__MoveToJointStates_GetResult_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} soa_interfaces__action__MoveToJointStates_GetResult_Response__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'feedback'
// already included above
// #include "soa_interfaces/action/detail/move_to_joint_states__struct.h"

/// Struct defined in action/MoveToJointStates in the package soa_interfaces.
typedef struct soa_interfaces__action__MoveToJointStates_FeedbackMessage
{
  unique_identifier_msgs__msg__UUID goal_id;
  soa_interfaces__action__MoveToJointStates_Feedback feedback;
} soa_interfaces__action__MoveToJointStates_FeedbackMessage;

// Struct for a sequence of soa_interfaces__action__MoveToJointStates_FeedbackMessage.
typedef struct soa_interfaces__action__MoveToJointStates_FeedbackMessage__Sequence
{
  soa_interfaces__action__MoveToJointStates_FeedbackMessage * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} soa_interfaces__action__MoveToJointStates_FeedbackMessage__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SOA_INTERFACES__ACTION__DETAIL__MOVE_TO_JOINT_STATES__STRUCT_H_
