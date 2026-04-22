// generated from rosidl_typesupport_cpp/resource/idl__type_support.cpp.em
// with input from rosetta_interfaces:action/RunPolicy.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosetta_interfaces/action/detail/run_policy__struct.hpp"
#include "rosidl_typesupport_cpp/identifier.hpp"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
#include "rosidl_typesupport_cpp/visibility_control.h"
#include "rosidl_typesupport_interface/macros.h"

namespace rosetta_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _RunPolicy_Goal_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _RunPolicy_Goal_type_support_ids_t;

static const _RunPolicy_Goal_type_support_ids_t _RunPolicy_Goal_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _RunPolicy_Goal_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _RunPolicy_Goal_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _RunPolicy_Goal_type_support_symbol_names_t _RunPolicy_Goal_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, rosetta_interfaces, action, RunPolicy_Goal)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, rosetta_interfaces, action, RunPolicy_Goal)),
  }
};

typedef struct _RunPolicy_Goal_type_support_data_t
{
  void * data[2];
} _RunPolicy_Goal_type_support_data_t;

static _RunPolicy_Goal_type_support_data_t _RunPolicy_Goal_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _RunPolicy_Goal_message_typesupport_map = {
  2,
  "rosetta_interfaces",
  &_RunPolicy_Goal_message_typesupport_ids.typesupport_identifier[0],
  &_RunPolicy_Goal_message_typesupport_symbol_names.symbol_name[0],
  &_RunPolicy_Goal_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t RunPolicy_Goal_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_RunPolicy_Goal_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace rosetta_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<rosetta_interfaces::action::RunPolicy_Goal>()
{
  return &::rosetta_interfaces::action::rosidl_typesupport_cpp::RunPolicy_Goal_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, rosetta_interfaces, action, RunPolicy_Goal)() {
  return get_message_type_support_handle<rosetta_interfaces::action::RunPolicy_Goal>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "rosetta_interfaces/action/detail/run_policy__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace rosetta_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _RunPolicy_Result_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _RunPolicy_Result_type_support_ids_t;

static const _RunPolicy_Result_type_support_ids_t _RunPolicy_Result_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _RunPolicy_Result_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _RunPolicy_Result_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _RunPolicy_Result_type_support_symbol_names_t _RunPolicy_Result_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, rosetta_interfaces, action, RunPolicy_Result)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, rosetta_interfaces, action, RunPolicy_Result)),
  }
};

typedef struct _RunPolicy_Result_type_support_data_t
{
  void * data[2];
} _RunPolicy_Result_type_support_data_t;

static _RunPolicy_Result_type_support_data_t _RunPolicy_Result_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _RunPolicy_Result_message_typesupport_map = {
  2,
  "rosetta_interfaces",
  &_RunPolicy_Result_message_typesupport_ids.typesupport_identifier[0],
  &_RunPolicy_Result_message_typesupport_symbol_names.symbol_name[0],
  &_RunPolicy_Result_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t RunPolicy_Result_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_RunPolicy_Result_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace rosetta_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<rosetta_interfaces::action::RunPolicy_Result>()
{
  return &::rosetta_interfaces::action::rosidl_typesupport_cpp::RunPolicy_Result_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, rosetta_interfaces, action, RunPolicy_Result)() {
  return get_message_type_support_handle<rosetta_interfaces::action::RunPolicy_Result>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "rosetta_interfaces/action/detail/run_policy__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace rosetta_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _RunPolicy_Feedback_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _RunPolicy_Feedback_type_support_ids_t;

static const _RunPolicy_Feedback_type_support_ids_t _RunPolicy_Feedback_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _RunPolicy_Feedback_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _RunPolicy_Feedback_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _RunPolicy_Feedback_type_support_symbol_names_t _RunPolicy_Feedback_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, rosetta_interfaces, action, RunPolicy_Feedback)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, rosetta_interfaces, action, RunPolicy_Feedback)),
  }
};

typedef struct _RunPolicy_Feedback_type_support_data_t
{
  void * data[2];
} _RunPolicy_Feedback_type_support_data_t;

static _RunPolicy_Feedback_type_support_data_t _RunPolicy_Feedback_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _RunPolicy_Feedback_message_typesupport_map = {
  2,
  "rosetta_interfaces",
  &_RunPolicy_Feedback_message_typesupport_ids.typesupport_identifier[0],
  &_RunPolicy_Feedback_message_typesupport_symbol_names.symbol_name[0],
  &_RunPolicy_Feedback_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t RunPolicy_Feedback_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_RunPolicy_Feedback_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace rosetta_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<rosetta_interfaces::action::RunPolicy_Feedback>()
{
  return &::rosetta_interfaces::action::rosidl_typesupport_cpp::RunPolicy_Feedback_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, rosetta_interfaces, action, RunPolicy_Feedback)() {
  return get_message_type_support_handle<rosetta_interfaces::action::RunPolicy_Feedback>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "rosetta_interfaces/action/detail/run_policy__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace rosetta_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _RunPolicy_SendGoal_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _RunPolicy_SendGoal_Request_type_support_ids_t;

static const _RunPolicy_SendGoal_Request_type_support_ids_t _RunPolicy_SendGoal_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _RunPolicy_SendGoal_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _RunPolicy_SendGoal_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _RunPolicy_SendGoal_Request_type_support_symbol_names_t _RunPolicy_SendGoal_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, rosetta_interfaces, action, RunPolicy_SendGoal_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, rosetta_interfaces, action, RunPolicy_SendGoal_Request)),
  }
};

typedef struct _RunPolicy_SendGoal_Request_type_support_data_t
{
  void * data[2];
} _RunPolicy_SendGoal_Request_type_support_data_t;

static _RunPolicy_SendGoal_Request_type_support_data_t _RunPolicy_SendGoal_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _RunPolicy_SendGoal_Request_message_typesupport_map = {
  2,
  "rosetta_interfaces",
  &_RunPolicy_SendGoal_Request_message_typesupport_ids.typesupport_identifier[0],
  &_RunPolicy_SendGoal_Request_message_typesupport_symbol_names.symbol_name[0],
  &_RunPolicy_SendGoal_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t RunPolicy_SendGoal_Request_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_RunPolicy_SendGoal_Request_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace rosetta_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<rosetta_interfaces::action::RunPolicy_SendGoal_Request>()
{
  return &::rosetta_interfaces::action::rosidl_typesupport_cpp::RunPolicy_SendGoal_Request_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, rosetta_interfaces, action, RunPolicy_SendGoal_Request)() {
  return get_message_type_support_handle<rosetta_interfaces::action::RunPolicy_SendGoal_Request>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "rosetta_interfaces/action/detail/run_policy__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace rosetta_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _RunPolicy_SendGoal_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _RunPolicy_SendGoal_Response_type_support_ids_t;

static const _RunPolicy_SendGoal_Response_type_support_ids_t _RunPolicy_SendGoal_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _RunPolicy_SendGoal_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _RunPolicy_SendGoal_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _RunPolicy_SendGoal_Response_type_support_symbol_names_t _RunPolicy_SendGoal_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, rosetta_interfaces, action, RunPolicy_SendGoal_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, rosetta_interfaces, action, RunPolicy_SendGoal_Response)),
  }
};

typedef struct _RunPolicy_SendGoal_Response_type_support_data_t
{
  void * data[2];
} _RunPolicy_SendGoal_Response_type_support_data_t;

static _RunPolicy_SendGoal_Response_type_support_data_t _RunPolicy_SendGoal_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _RunPolicy_SendGoal_Response_message_typesupport_map = {
  2,
  "rosetta_interfaces",
  &_RunPolicy_SendGoal_Response_message_typesupport_ids.typesupport_identifier[0],
  &_RunPolicy_SendGoal_Response_message_typesupport_symbol_names.symbol_name[0],
  &_RunPolicy_SendGoal_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t RunPolicy_SendGoal_Response_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_RunPolicy_SendGoal_Response_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace rosetta_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<rosetta_interfaces::action::RunPolicy_SendGoal_Response>()
{
  return &::rosetta_interfaces::action::rosidl_typesupport_cpp::RunPolicy_SendGoal_Response_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, rosetta_interfaces, action, RunPolicy_SendGoal_Response)() {
  return get_message_type_support_handle<rosetta_interfaces::action::RunPolicy_SendGoal_Response>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "rosetta_interfaces/action/detail/run_policy__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
#include "rosidl_typesupport_cpp/service_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_cpp/service_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace rosetta_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _RunPolicy_SendGoal_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _RunPolicy_SendGoal_type_support_ids_t;

static const _RunPolicy_SendGoal_type_support_ids_t _RunPolicy_SendGoal_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _RunPolicy_SendGoal_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _RunPolicy_SendGoal_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _RunPolicy_SendGoal_type_support_symbol_names_t _RunPolicy_SendGoal_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, rosetta_interfaces, action, RunPolicy_SendGoal)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, rosetta_interfaces, action, RunPolicy_SendGoal)),
  }
};

typedef struct _RunPolicy_SendGoal_type_support_data_t
{
  void * data[2];
} _RunPolicy_SendGoal_type_support_data_t;

static _RunPolicy_SendGoal_type_support_data_t _RunPolicy_SendGoal_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _RunPolicy_SendGoal_service_typesupport_map = {
  2,
  "rosetta_interfaces",
  &_RunPolicy_SendGoal_service_typesupport_ids.typesupport_identifier[0],
  &_RunPolicy_SendGoal_service_typesupport_symbol_names.symbol_name[0],
  &_RunPolicy_SendGoal_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t RunPolicy_SendGoal_service_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_RunPolicy_SendGoal_service_typesupport_map),
  ::rosidl_typesupport_cpp::get_service_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace rosetta_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
get_service_type_support_handle<rosetta_interfaces::action::RunPolicy_SendGoal>()
{
  return &::rosetta_interfaces::action::rosidl_typesupport_cpp::RunPolicy_SendGoal_service_type_support_handle;
}

}  // namespace rosidl_typesupport_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_cpp, rosetta_interfaces, action, RunPolicy_SendGoal)() {
  return ::rosidl_typesupport_cpp::get_service_type_support_handle<rosetta_interfaces::action::RunPolicy_SendGoal>();
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "rosetta_interfaces/action/detail/run_policy__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace rosetta_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _RunPolicy_GetResult_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _RunPolicy_GetResult_Request_type_support_ids_t;

static const _RunPolicy_GetResult_Request_type_support_ids_t _RunPolicy_GetResult_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _RunPolicy_GetResult_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _RunPolicy_GetResult_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _RunPolicy_GetResult_Request_type_support_symbol_names_t _RunPolicy_GetResult_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, rosetta_interfaces, action, RunPolicy_GetResult_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, rosetta_interfaces, action, RunPolicy_GetResult_Request)),
  }
};

typedef struct _RunPolicy_GetResult_Request_type_support_data_t
{
  void * data[2];
} _RunPolicy_GetResult_Request_type_support_data_t;

static _RunPolicy_GetResult_Request_type_support_data_t _RunPolicy_GetResult_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _RunPolicy_GetResult_Request_message_typesupport_map = {
  2,
  "rosetta_interfaces",
  &_RunPolicy_GetResult_Request_message_typesupport_ids.typesupport_identifier[0],
  &_RunPolicy_GetResult_Request_message_typesupport_symbol_names.symbol_name[0],
  &_RunPolicy_GetResult_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t RunPolicy_GetResult_Request_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_RunPolicy_GetResult_Request_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace rosetta_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<rosetta_interfaces::action::RunPolicy_GetResult_Request>()
{
  return &::rosetta_interfaces::action::rosidl_typesupport_cpp::RunPolicy_GetResult_Request_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, rosetta_interfaces, action, RunPolicy_GetResult_Request)() {
  return get_message_type_support_handle<rosetta_interfaces::action::RunPolicy_GetResult_Request>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "rosetta_interfaces/action/detail/run_policy__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace rosetta_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _RunPolicy_GetResult_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _RunPolicy_GetResult_Response_type_support_ids_t;

static const _RunPolicy_GetResult_Response_type_support_ids_t _RunPolicy_GetResult_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _RunPolicy_GetResult_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _RunPolicy_GetResult_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _RunPolicy_GetResult_Response_type_support_symbol_names_t _RunPolicy_GetResult_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, rosetta_interfaces, action, RunPolicy_GetResult_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, rosetta_interfaces, action, RunPolicy_GetResult_Response)),
  }
};

typedef struct _RunPolicy_GetResult_Response_type_support_data_t
{
  void * data[2];
} _RunPolicy_GetResult_Response_type_support_data_t;

static _RunPolicy_GetResult_Response_type_support_data_t _RunPolicy_GetResult_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _RunPolicy_GetResult_Response_message_typesupport_map = {
  2,
  "rosetta_interfaces",
  &_RunPolicy_GetResult_Response_message_typesupport_ids.typesupport_identifier[0],
  &_RunPolicy_GetResult_Response_message_typesupport_symbol_names.symbol_name[0],
  &_RunPolicy_GetResult_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t RunPolicy_GetResult_Response_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_RunPolicy_GetResult_Response_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace rosetta_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<rosetta_interfaces::action::RunPolicy_GetResult_Response>()
{
  return &::rosetta_interfaces::action::rosidl_typesupport_cpp::RunPolicy_GetResult_Response_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, rosetta_interfaces, action, RunPolicy_GetResult_Response)() {
  return get_message_type_support_handle<rosetta_interfaces::action::RunPolicy_GetResult_Response>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "rosetta_interfaces/action/detail/run_policy__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/service_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/service_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace rosetta_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _RunPolicy_GetResult_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _RunPolicy_GetResult_type_support_ids_t;

static const _RunPolicy_GetResult_type_support_ids_t _RunPolicy_GetResult_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _RunPolicy_GetResult_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _RunPolicy_GetResult_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _RunPolicy_GetResult_type_support_symbol_names_t _RunPolicy_GetResult_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, rosetta_interfaces, action, RunPolicy_GetResult)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, rosetta_interfaces, action, RunPolicy_GetResult)),
  }
};

typedef struct _RunPolicy_GetResult_type_support_data_t
{
  void * data[2];
} _RunPolicy_GetResult_type_support_data_t;

static _RunPolicy_GetResult_type_support_data_t _RunPolicy_GetResult_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _RunPolicy_GetResult_service_typesupport_map = {
  2,
  "rosetta_interfaces",
  &_RunPolicy_GetResult_service_typesupport_ids.typesupport_identifier[0],
  &_RunPolicy_GetResult_service_typesupport_symbol_names.symbol_name[0],
  &_RunPolicy_GetResult_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t RunPolicy_GetResult_service_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_RunPolicy_GetResult_service_typesupport_map),
  ::rosidl_typesupport_cpp::get_service_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace rosetta_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
get_service_type_support_handle<rosetta_interfaces::action::RunPolicy_GetResult>()
{
  return &::rosetta_interfaces::action::rosidl_typesupport_cpp::RunPolicy_GetResult_service_type_support_handle;
}

}  // namespace rosidl_typesupport_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_cpp, rosetta_interfaces, action, RunPolicy_GetResult)() {
  return ::rosidl_typesupport_cpp::get_service_type_support_handle<rosetta_interfaces::action::RunPolicy_GetResult>();
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "rosetta_interfaces/action/detail/run_policy__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace rosetta_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _RunPolicy_FeedbackMessage_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _RunPolicy_FeedbackMessage_type_support_ids_t;

static const _RunPolicy_FeedbackMessage_type_support_ids_t _RunPolicy_FeedbackMessage_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _RunPolicy_FeedbackMessage_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _RunPolicy_FeedbackMessage_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _RunPolicy_FeedbackMessage_type_support_symbol_names_t _RunPolicy_FeedbackMessage_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, rosetta_interfaces, action, RunPolicy_FeedbackMessage)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, rosetta_interfaces, action, RunPolicy_FeedbackMessage)),
  }
};

typedef struct _RunPolicy_FeedbackMessage_type_support_data_t
{
  void * data[2];
} _RunPolicy_FeedbackMessage_type_support_data_t;

static _RunPolicy_FeedbackMessage_type_support_data_t _RunPolicy_FeedbackMessage_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _RunPolicy_FeedbackMessage_message_typesupport_map = {
  2,
  "rosetta_interfaces",
  &_RunPolicy_FeedbackMessage_message_typesupport_ids.typesupport_identifier[0],
  &_RunPolicy_FeedbackMessage_message_typesupport_symbol_names.symbol_name[0],
  &_RunPolicy_FeedbackMessage_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t RunPolicy_FeedbackMessage_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_RunPolicy_FeedbackMessage_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace rosetta_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<rosetta_interfaces::action::RunPolicy_FeedbackMessage>()
{
  return &::rosetta_interfaces::action::rosidl_typesupport_cpp::RunPolicy_FeedbackMessage_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, rosetta_interfaces, action, RunPolicy_FeedbackMessage)() {
  return get_message_type_support_handle<rosetta_interfaces::action::RunPolicy_FeedbackMessage>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

#include "action_msgs/msg/goal_status_array.hpp"
#include "action_msgs/srv/cancel_goal.hpp"
// already included above
// #include "rosetta_interfaces/action/detail/run_policy__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
#include "rosidl_runtime_c/action_type_support_struct.h"
#include "rosidl_typesupport_cpp/action_type_support.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_cpp/service_type_support.hpp"

namespace rosetta_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

static rosidl_action_type_support_t RunPolicy_action_type_support_handle = {
  NULL, NULL, NULL, NULL, NULL};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace rosetta_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_action_type_support_t *
get_action_type_support_handle<rosetta_interfaces::action::RunPolicy>()
{
  using ::rosetta_interfaces::action::rosidl_typesupport_cpp::RunPolicy_action_type_support_handle;
  // Thread-safe by always writing the same values to the static struct
  RunPolicy_action_type_support_handle.goal_service_type_support = get_service_type_support_handle<::rosetta_interfaces::action::RunPolicy::Impl::SendGoalService>();
  RunPolicy_action_type_support_handle.result_service_type_support = get_service_type_support_handle<::rosetta_interfaces::action::RunPolicy::Impl::GetResultService>();
  RunPolicy_action_type_support_handle.cancel_service_type_support = get_service_type_support_handle<::rosetta_interfaces::action::RunPolicy::Impl::CancelGoalService>();
  RunPolicy_action_type_support_handle.feedback_message_type_support = get_message_type_support_handle<::rosetta_interfaces::action::RunPolicy::Impl::FeedbackMessage>();
  RunPolicy_action_type_support_handle.status_message_type_support = get_message_type_support_handle<::rosetta_interfaces::action::RunPolicy::Impl::GoalStatusMessage>();
  return &RunPolicy_action_type_support_handle;
}

}  // namespace rosidl_typesupport_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_action_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__ACTION_SYMBOL_NAME(rosidl_typesupport_cpp, rosetta_interfaces, action, RunPolicy)() {
  return ::rosidl_typesupport_cpp::get_action_type_support_handle<rosetta_interfaces::action::RunPolicy>();
}

#ifdef __cplusplus
}
#endif
