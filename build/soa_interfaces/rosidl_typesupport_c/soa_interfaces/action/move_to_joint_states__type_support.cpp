// generated from rosidl_typesupport_c/resource/idl__type_support.cpp.em
// with input from soa_interfaces:action/MoveToJointStates.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "soa_interfaces/action/detail/move_to_joint_states__struct.h"
#include "soa_interfaces/action/detail/move_to_joint_states__type_support.h"
#include "rosidl_typesupport_c/identifier.h"
#include "rosidl_typesupport_c/message_type_support_dispatch.h"
#include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_c/visibility_control.h"
#include "rosidl_typesupport_interface/macros.h"

namespace soa_interfaces
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _MoveToJointStates_Goal_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _MoveToJointStates_Goal_type_support_ids_t;

static const _MoveToJointStates_Goal_type_support_ids_t _MoveToJointStates_Goal_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _MoveToJointStates_Goal_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _MoveToJointStates_Goal_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _MoveToJointStates_Goal_type_support_symbol_names_t _MoveToJointStates_Goal_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, soa_interfaces, action, MoveToJointStates_Goal)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, soa_interfaces, action, MoveToJointStates_Goal)),
  }
};

typedef struct _MoveToJointStates_Goal_type_support_data_t
{
  void * data[2];
} _MoveToJointStates_Goal_type_support_data_t;

static _MoveToJointStates_Goal_type_support_data_t _MoveToJointStates_Goal_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _MoveToJointStates_Goal_message_typesupport_map = {
  2,
  "soa_interfaces",
  &_MoveToJointStates_Goal_message_typesupport_ids.typesupport_identifier[0],
  &_MoveToJointStates_Goal_message_typesupport_symbol_names.symbol_name[0],
  &_MoveToJointStates_Goal_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t MoveToJointStates_Goal_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_MoveToJointStates_Goal_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace soa_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, soa_interfaces, action, MoveToJointStates_Goal)() {
  return &::soa_interfaces::action::rosidl_typesupport_c::MoveToJointStates_Goal_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "soa_interfaces/action/detail/move_to_joint_states__struct.h"
// already included above
// #include "soa_interfaces/action/detail/move_to_joint_states__type_support.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace soa_interfaces
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _MoveToJointStates_Result_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _MoveToJointStates_Result_type_support_ids_t;

static const _MoveToJointStates_Result_type_support_ids_t _MoveToJointStates_Result_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _MoveToJointStates_Result_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _MoveToJointStates_Result_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _MoveToJointStates_Result_type_support_symbol_names_t _MoveToJointStates_Result_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, soa_interfaces, action, MoveToJointStates_Result)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, soa_interfaces, action, MoveToJointStates_Result)),
  }
};

typedef struct _MoveToJointStates_Result_type_support_data_t
{
  void * data[2];
} _MoveToJointStates_Result_type_support_data_t;

static _MoveToJointStates_Result_type_support_data_t _MoveToJointStates_Result_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _MoveToJointStates_Result_message_typesupport_map = {
  2,
  "soa_interfaces",
  &_MoveToJointStates_Result_message_typesupport_ids.typesupport_identifier[0],
  &_MoveToJointStates_Result_message_typesupport_symbol_names.symbol_name[0],
  &_MoveToJointStates_Result_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t MoveToJointStates_Result_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_MoveToJointStates_Result_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace soa_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, soa_interfaces, action, MoveToJointStates_Result)() {
  return &::soa_interfaces::action::rosidl_typesupport_c::MoveToJointStates_Result_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "soa_interfaces/action/detail/move_to_joint_states__struct.h"
// already included above
// #include "soa_interfaces/action/detail/move_to_joint_states__type_support.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace soa_interfaces
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _MoveToJointStates_Feedback_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _MoveToJointStates_Feedback_type_support_ids_t;

static const _MoveToJointStates_Feedback_type_support_ids_t _MoveToJointStates_Feedback_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _MoveToJointStates_Feedback_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _MoveToJointStates_Feedback_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _MoveToJointStates_Feedback_type_support_symbol_names_t _MoveToJointStates_Feedback_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, soa_interfaces, action, MoveToJointStates_Feedback)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, soa_interfaces, action, MoveToJointStates_Feedback)),
  }
};

typedef struct _MoveToJointStates_Feedback_type_support_data_t
{
  void * data[2];
} _MoveToJointStates_Feedback_type_support_data_t;

static _MoveToJointStates_Feedback_type_support_data_t _MoveToJointStates_Feedback_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _MoveToJointStates_Feedback_message_typesupport_map = {
  2,
  "soa_interfaces",
  &_MoveToJointStates_Feedback_message_typesupport_ids.typesupport_identifier[0],
  &_MoveToJointStates_Feedback_message_typesupport_symbol_names.symbol_name[0],
  &_MoveToJointStates_Feedback_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t MoveToJointStates_Feedback_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_MoveToJointStates_Feedback_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace soa_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, soa_interfaces, action, MoveToJointStates_Feedback)() {
  return &::soa_interfaces::action::rosidl_typesupport_c::MoveToJointStates_Feedback_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "soa_interfaces/action/detail/move_to_joint_states__struct.h"
// already included above
// #include "soa_interfaces/action/detail/move_to_joint_states__type_support.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace soa_interfaces
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _MoveToJointStates_SendGoal_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _MoveToJointStates_SendGoal_Request_type_support_ids_t;

static const _MoveToJointStates_SendGoal_Request_type_support_ids_t _MoveToJointStates_SendGoal_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _MoveToJointStates_SendGoal_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _MoveToJointStates_SendGoal_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _MoveToJointStates_SendGoal_Request_type_support_symbol_names_t _MoveToJointStates_SendGoal_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, soa_interfaces, action, MoveToJointStates_SendGoal_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, soa_interfaces, action, MoveToJointStates_SendGoal_Request)),
  }
};

typedef struct _MoveToJointStates_SendGoal_Request_type_support_data_t
{
  void * data[2];
} _MoveToJointStates_SendGoal_Request_type_support_data_t;

static _MoveToJointStates_SendGoal_Request_type_support_data_t _MoveToJointStates_SendGoal_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _MoveToJointStates_SendGoal_Request_message_typesupport_map = {
  2,
  "soa_interfaces",
  &_MoveToJointStates_SendGoal_Request_message_typesupport_ids.typesupport_identifier[0],
  &_MoveToJointStates_SendGoal_Request_message_typesupport_symbol_names.symbol_name[0],
  &_MoveToJointStates_SendGoal_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t MoveToJointStates_SendGoal_Request_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_MoveToJointStates_SendGoal_Request_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace soa_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, soa_interfaces, action, MoveToJointStates_SendGoal_Request)() {
  return &::soa_interfaces::action::rosidl_typesupport_c::MoveToJointStates_SendGoal_Request_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "soa_interfaces/action/detail/move_to_joint_states__struct.h"
// already included above
// #include "soa_interfaces/action/detail/move_to_joint_states__type_support.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace soa_interfaces
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _MoveToJointStates_SendGoal_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _MoveToJointStates_SendGoal_Response_type_support_ids_t;

static const _MoveToJointStates_SendGoal_Response_type_support_ids_t _MoveToJointStates_SendGoal_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _MoveToJointStates_SendGoal_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _MoveToJointStates_SendGoal_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _MoveToJointStates_SendGoal_Response_type_support_symbol_names_t _MoveToJointStates_SendGoal_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, soa_interfaces, action, MoveToJointStates_SendGoal_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, soa_interfaces, action, MoveToJointStates_SendGoal_Response)),
  }
};

typedef struct _MoveToJointStates_SendGoal_Response_type_support_data_t
{
  void * data[2];
} _MoveToJointStates_SendGoal_Response_type_support_data_t;

static _MoveToJointStates_SendGoal_Response_type_support_data_t _MoveToJointStates_SendGoal_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _MoveToJointStates_SendGoal_Response_message_typesupport_map = {
  2,
  "soa_interfaces",
  &_MoveToJointStates_SendGoal_Response_message_typesupport_ids.typesupport_identifier[0],
  &_MoveToJointStates_SendGoal_Response_message_typesupport_symbol_names.symbol_name[0],
  &_MoveToJointStates_SendGoal_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t MoveToJointStates_SendGoal_Response_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_MoveToJointStates_SendGoal_Response_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace soa_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, soa_interfaces, action, MoveToJointStates_SendGoal_Response)() {
  return &::soa_interfaces::action::rosidl_typesupport_c::MoveToJointStates_SendGoal_Response_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "soa_interfaces/action/detail/move_to_joint_states__type_support.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
#include "rosidl_typesupport_c/service_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace soa_interfaces
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _MoveToJointStates_SendGoal_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _MoveToJointStates_SendGoal_type_support_ids_t;

static const _MoveToJointStates_SendGoal_type_support_ids_t _MoveToJointStates_SendGoal_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _MoveToJointStates_SendGoal_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _MoveToJointStates_SendGoal_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _MoveToJointStates_SendGoal_type_support_symbol_names_t _MoveToJointStates_SendGoal_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, soa_interfaces, action, MoveToJointStates_SendGoal)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, soa_interfaces, action, MoveToJointStates_SendGoal)),
  }
};

typedef struct _MoveToJointStates_SendGoal_type_support_data_t
{
  void * data[2];
} _MoveToJointStates_SendGoal_type_support_data_t;

static _MoveToJointStates_SendGoal_type_support_data_t _MoveToJointStates_SendGoal_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _MoveToJointStates_SendGoal_service_typesupport_map = {
  2,
  "soa_interfaces",
  &_MoveToJointStates_SendGoal_service_typesupport_ids.typesupport_identifier[0],
  &_MoveToJointStates_SendGoal_service_typesupport_symbol_names.symbol_name[0],
  &_MoveToJointStates_SendGoal_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t MoveToJointStates_SendGoal_service_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_MoveToJointStates_SendGoal_service_typesupport_map),
  rosidl_typesupport_c__get_service_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace soa_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_c, soa_interfaces, action, MoveToJointStates_SendGoal)() {
  return &::soa_interfaces::action::rosidl_typesupport_c::MoveToJointStates_SendGoal_service_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "soa_interfaces/action/detail/move_to_joint_states__struct.h"
// already included above
// #include "soa_interfaces/action/detail/move_to_joint_states__type_support.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace soa_interfaces
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _MoveToJointStates_GetResult_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _MoveToJointStates_GetResult_Request_type_support_ids_t;

static const _MoveToJointStates_GetResult_Request_type_support_ids_t _MoveToJointStates_GetResult_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _MoveToJointStates_GetResult_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _MoveToJointStates_GetResult_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _MoveToJointStates_GetResult_Request_type_support_symbol_names_t _MoveToJointStates_GetResult_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, soa_interfaces, action, MoveToJointStates_GetResult_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, soa_interfaces, action, MoveToJointStates_GetResult_Request)),
  }
};

typedef struct _MoveToJointStates_GetResult_Request_type_support_data_t
{
  void * data[2];
} _MoveToJointStates_GetResult_Request_type_support_data_t;

static _MoveToJointStates_GetResult_Request_type_support_data_t _MoveToJointStates_GetResult_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _MoveToJointStates_GetResult_Request_message_typesupport_map = {
  2,
  "soa_interfaces",
  &_MoveToJointStates_GetResult_Request_message_typesupport_ids.typesupport_identifier[0],
  &_MoveToJointStates_GetResult_Request_message_typesupport_symbol_names.symbol_name[0],
  &_MoveToJointStates_GetResult_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t MoveToJointStates_GetResult_Request_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_MoveToJointStates_GetResult_Request_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace soa_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, soa_interfaces, action, MoveToJointStates_GetResult_Request)() {
  return &::soa_interfaces::action::rosidl_typesupport_c::MoveToJointStates_GetResult_Request_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "soa_interfaces/action/detail/move_to_joint_states__struct.h"
// already included above
// #include "soa_interfaces/action/detail/move_to_joint_states__type_support.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace soa_interfaces
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _MoveToJointStates_GetResult_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _MoveToJointStates_GetResult_Response_type_support_ids_t;

static const _MoveToJointStates_GetResult_Response_type_support_ids_t _MoveToJointStates_GetResult_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _MoveToJointStates_GetResult_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _MoveToJointStates_GetResult_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _MoveToJointStates_GetResult_Response_type_support_symbol_names_t _MoveToJointStates_GetResult_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, soa_interfaces, action, MoveToJointStates_GetResult_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, soa_interfaces, action, MoveToJointStates_GetResult_Response)),
  }
};

typedef struct _MoveToJointStates_GetResult_Response_type_support_data_t
{
  void * data[2];
} _MoveToJointStates_GetResult_Response_type_support_data_t;

static _MoveToJointStates_GetResult_Response_type_support_data_t _MoveToJointStates_GetResult_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _MoveToJointStates_GetResult_Response_message_typesupport_map = {
  2,
  "soa_interfaces",
  &_MoveToJointStates_GetResult_Response_message_typesupport_ids.typesupport_identifier[0],
  &_MoveToJointStates_GetResult_Response_message_typesupport_symbol_names.symbol_name[0],
  &_MoveToJointStates_GetResult_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t MoveToJointStates_GetResult_Response_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_MoveToJointStates_GetResult_Response_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace soa_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, soa_interfaces, action, MoveToJointStates_GetResult_Response)() {
  return &::soa_interfaces::action::rosidl_typesupport_c::MoveToJointStates_GetResult_Response_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "soa_interfaces/action/detail/move_to_joint_states__type_support.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/service_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace soa_interfaces
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _MoveToJointStates_GetResult_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _MoveToJointStates_GetResult_type_support_ids_t;

static const _MoveToJointStates_GetResult_type_support_ids_t _MoveToJointStates_GetResult_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _MoveToJointStates_GetResult_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _MoveToJointStates_GetResult_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _MoveToJointStates_GetResult_type_support_symbol_names_t _MoveToJointStates_GetResult_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, soa_interfaces, action, MoveToJointStates_GetResult)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, soa_interfaces, action, MoveToJointStates_GetResult)),
  }
};

typedef struct _MoveToJointStates_GetResult_type_support_data_t
{
  void * data[2];
} _MoveToJointStates_GetResult_type_support_data_t;

static _MoveToJointStates_GetResult_type_support_data_t _MoveToJointStates_GetResult_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _MoveToJointStates_GetResult_service_typesupport_map = {
  2,
  "soa_interfaces",
  &_MoveToJointStates_GetResult_service_typesupport_ids.typesupport_identifier[0],
  &_MoveToJointStates_GetResult_service_typesupport_symbol_names.symbol_name[0],
  &_MoveToJointStates_GetResult_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t MoveToJointStates_GetResult_service_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_MoveToJointStates_GetResult_service_typesupport_map),
  rosidl_typesupport_c__get_service_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace soa_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_c, soa_interfaces, action, MoveToJointStates_GetResult)() {
  return &::soa_interfaces::action::rosidl_typesupport_c::MoveToJointStates_GetResult_service_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "soa_interfaces/action/detail/move_to_joint_states__struct.h"
// already included above
// #include "soa_interfaces/action/detail/move_to_joint_states__type_support.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace soa_interfaces
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _MoveToJointStates_FeedbackMessage_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _MoveToJointStates_FeedbackMessage_type_support_ids_t;

static const _MoveToJointStates_FeedbackMessage_type_support_ids_t _MoveToJointStates_FeedbackMessage_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _MoveToJointStates_FeedbackMessage_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _MoveToJointStates_FeedbackMessage_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _MoveToJointStates_FeedbackMessage_type_support_symbol_names_t _MoveToJointStates_FeedbackMessage_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, soa_interfaces, action, MoveToJointStates_FeedbackMessage)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, soa_interfaces, action, MoveToJointStates_FeedbackMessage)),
  }
};

typedef struct _MoveToJointStates_FeedbackMessage_type_support_data_t
{
  void * data[2];
} _MoveToJointStates_FeedbackMessage_type_support_data_t;

static _MoveToJointStates_FeedbackMessage_type_support_data_t _MoveToJointStates_FeedbackMessage_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _MoveToJointStates_FeedbackMessage_message_typesupport_map = {
  2,
  "soa_interfaces",
  &_MoveToJointStates_FeedbackMessage_message_typesupport_ids.typesupport_identifier[0],
  &_MoveToJointStates_FeedbackMessage_message_typesupport_symbol_names.symbol_name[0],
  &_MoveToJointStates_FeedbackMessage_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t MoveToJointStates_FeedbackMessage_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_MoveToJointStates_FeedbackMessage_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace soa_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, soa_interfaces, action, MoveToJointStates_FeedbackMessage)() {
  return &::soa_interfaces::action::rosidl_typesupport_c::MoveToJointStates_FeedbackMessage_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

#include "action_msgs/msg/goal_status_array.h"
#include "action_msgs/srv/cancel_goal.h"
#include "soa_interfaces/action/move_to_joint_states.h"
// already included above
// #include "soa_interfaces/action/detail/move_to_joint_states__type_support.h"

static rosidl_action_type_support_t _soa_interfaces__action__MoveToJointStates__typesupport_c;

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_action_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__ACTION_SYMBOL_NAME(
  rosidl_typesupport_c, soa_interfaces, action, MoveToJointStates)()
{
  // Thread-safe by always writing the same values to the static struct
  _soa_interfaces__action__MoveToJointStates__typesupport_c.goal_service_type_support =
    ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(
    rosidl_typesupport_c, soa_interfaces, action, MoveToJointStates_SendGoal)();
  _soa_interfaces__action__MoveToJointStates__typesupport_c.result_service_type_support =
    ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(
    rosidl_typesupport_c, soa_interfaces, action, MoveToJointStates_GetResult)();
  _soa_interfaces__action__MoveToJointStates__typesupport_c.cancel_service_type_support =
    ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(
    rosidl_typesupport_c, action_msgs, srv, CancelGoal)();
  _soa_interfaces__action__MoveToJointStates__typesupport_c.feedback_message_type_support =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c, soa_interfaces, action, MoveToJointStates_FeedbackMessage)();
  _soa_interfaces__action__MoveToJointStates__typesupport_c.status_message_type_support =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c, action_msgs, msg, GoalStatusArray)();

  return &_soa_interfaces__action__MoveToJointStates__typesupport_c;
}

#ifdef __cplusplus
}
#endif
