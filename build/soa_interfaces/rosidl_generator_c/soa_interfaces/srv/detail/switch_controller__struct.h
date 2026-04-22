// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from soa_interfaces:srv/SwitchController.idl
// generated code does not contain a copyright notice

#ifndef SOA_INTERFACES__SRV__DETAIL__SWITCH_CONTROLLER__STRUCT_H_
#define SOA_INTERFACES__SRV__DETAIL__SWITCH_CONTROLLER__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'controller_type'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/SwitchController in the package soa_interfaces.
typedef struct soa_interfaces__srv__SwitchController_Request
{
  /// 'jtc' or 'forward'
  rosidl_runtime_c__String controller_type;
} soa_interfaces__srv__SwitchController_Request;

// Struct for a sequence of soa_interfaces__srv__SwitchController_Request.
typedef struct soa_interfaces__srv__SwitchController_Request__Sequence
{
  soa_interfaces__srv__SwitchController_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} soa_interfaces__srv__SwitchController_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'current_controller'
// already included above
// #include "rosidl_runtime_c/string.h"

/// Struct defined in srv/SwitchController in the package soa_interfaces.
typedef struct soa_interfaces__srv__SwitchController_Response
{
  bool success;
  rosidl_runtime_c__String current_controller;
} soa_interfaces__srv__SwitchController_Response;

// Struct for a sequence of soa_interfaces__srv__SwitchController_Response.
typedef struct soa_interfaces__srv__SwitchController_Response__Sequence
{
  soa_interfaces__srv__SwitchController_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} soa_interfaces__srv__SwitchController_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SOA_INTERFACES__SRV__DETAIL__SWITCH_CONTROLLER__STRUCT_H_
