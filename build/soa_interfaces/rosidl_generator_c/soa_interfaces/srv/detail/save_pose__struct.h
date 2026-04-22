// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from soa_interfaces:srv/SavePose.idl
// generated code does not contain a copyright notice

#ifndef SOA_INTERFACES__SRV__DETAIL__SAVE_POSE__STRUCT_H_
#define SOA_INTERFACES__SRV__DETAIL__SAVE_POSE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'csv_path'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/SavePose in the package soa_interfaces.
typedef struct soa_interfaces__srv__SavePose_Request
{
  /// Path to CSV file to append pose; if empty, pose is not saved
  rosidl_runtime_c__String csv_path;
} soa_interfaces__srv__SavePose_Request;

// Struct for a sequence of soa_interfaces__srv__SavePose_Request.
typedef struct soa_interfaces__srv__SavePose_Request__Sequence
{
  soa_interfaces__srv__SavePose_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} soa_interfaces__srv__SavePose_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'pose'
#include "geometry_msgs/msg/detail/pose__struct.h"

/// Struct defined in srv/SavePose in the package soa_interfaces.
typedef struct soa_interfaces__srv__SavePose_Response
{
  bool success;
  geometry_msgs__msg__Pose pose;
} soa_interfaces__srv__SavePose_Response;

// Struct for a sequence of soa_interfaces__srv__SavePose_Response.
typedef struct soa_interfaces__srv__SavePose_Response__Sequence
{
  soa_interfaces__srv__SavePose_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} soa_interfaces__srv__SavePose_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SOA_INTERFACES__SRV__DETAIL__SAVE_POSE__STRUCT_H_
