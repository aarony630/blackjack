// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from rosetta_interfaces:srv/StartRecording.idl
// generated code does not contain a copyright notice

#ifndef ROSETTA_INTERFACES__SRV__DETAIL__START_RECORDING__STRUCT_H_
#define ROSETTA_INTERFACES__SRV__DETAIL__START_RECORDING__STRUCT_H_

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

/// Struct defined in srv/StartRecording in the package rosetta_interfaces.
typedef struct rosetta_interfaces__srv__StartRecording_Request
{
  /// Description of this demonstration episode
  rosidl_runtime_c__String prompt;
} rosetta_interfaces__srv__StartRecording_Request;

// Struct for a sequence of rosetta_interfaces__srv__StartRecording_Request.
typedef struct rosetta_interfaces__srv__StartRecording_Request__Sequence
{
  rosetta_interfaces__srv__StartRecording_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} rosetta_interfaces__srv__StartRecording_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'message'
// already included above
// #include "rosidl_runtime_c/string.h"

/// Struct defined in srv/StartRecording in the package rosetta_interfaces.
typedef struct rosetta_interfaces__srv__StartRecording_Response
{
  /// Whether recording was started
  bool accepted;
  /// Error details or confirmation
  rosidl_runtime_c__String message;
} rosetta_interfaces__srv__StartRecording_Response;

// Struct for a sequence of rosetta_interfaces__srv__StartRecording_Response.
typedef struct rosetta_interfaces__srv__StartRecording_Response__Sequence
{
  rosetta_interfaces__srv__StartRecording_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} rosetta_interfaces__srv__StartRecording_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ROSETTA_INTERFACES__SRV__DETAIL__START_RECORDING__STRUCT_H_
