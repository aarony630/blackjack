// generated from rosidl_typesupport_cpp/resource/idl__type_support.cpp.em
// with input from rosetta_interfaces:action/RecordEpisode.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosetta_interfaces/action/detail/record_episode__struct.hpp"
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

typedef struct _RecordEpisode_Goal_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _RecordEpisode_Goal_type_support_ids_t;

static const _RecordEpisode_Goal_type_support_ids_t _RecordEpisode_Goal_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _RecordEpisode_Goal_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _RecordEpisode_Goal_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _RecordEpisode_Goal_type_support_symbol_names_t _RecordEpisode_Goal_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, rosetta_interfaces, action, RecordEpisode_Goal)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, rosetta_interfaces, action, RecordEpisode_Goal)),
  }
};

typedef struct _RecordEpisode_Goal_type_support_data_t
{
  void * data[2];
} _RecordEpisode_Goal_type_support_data_t;

static _RecordEpisode_Goal_type_support_data_t _RecordEpisode_Goal_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _RecordEpisode_Goal_message_typesupport_map = {
  2,
  "rosetta_interfaces",
  &_RecordEpisode_Goal_message_typesupport_ids.typesupport_identifier[0],
  &_RecordEpisode_Goal_message_typesupport_symbol_names.symbol_name[0],
  &_RecordEpisode_Goal_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t RecordEpisode_Goal_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_RecordEpisode_Goal_message_typesupport_map),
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
get_message_type_support_handle<rosetta_interfaces::action::RecordEpisode_Goal>()
{
  return &::rosetta_interfaces::action::rosidl_typesupport_cpp::RecordEpisode_Goal_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, rosetta_interfaces, action, RecordEpisode_Goal)() {
  return get_message_type_support_handle<rosetta_interfaces::action::RecordEpisode_Goal>();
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
// #include "rosetta_interfaces/action/detail/record_episode__struct.hpp"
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

typedef struct _RecordEpisode_Result_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _RecordEpisode_Result_type_support_ids_t;

static const _RecordEpisode_Result_type_support_ids_t _RecordEpisode_Result_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _RecordEpisode_Result_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _RecordEpisode_Result_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _RecordEpisode_Result_type_support_symbol_names_t _RecordEpisode_Result_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, rosetta_interfaces, action, RecordEpisode_Result)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, rosetta_interfaces, action, RecordEpisode_Result)),
  }
};

typedef struct _RecordEpisode_Result_type_support_data_t
{
  void * data[2];
} _RecordEpisode_Result_type_support_data_t;

static _RecordEpisode_Result_type_support_data_t _RecordEpisode_Result_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _RecordEpisode_Result_message_typesupport_map = {
  2,
  "rosetta_interfaces",
  &_RecordEpisode_Result_message_typesupport_ids.typesupport_identifier[0],
  &_RecordEpisode_Result_message_typesupport_symbol_names.symbol_name[0],
  &_RecordEpisode_Result_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t RecordEpisode_Result_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_RecordEpisode_Result_message_typesupport_map),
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
get_message_type_support_handle<rosetta_interfaces::action::RecordEpisode_Result>()
{
  return &::rosetta_interfaces::action::rosidl_typesupport_cpp::RecordEpisode_Result_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, rosetta_interfaces, action, RecordEpisode_Result)() {
  return get_message_type_support_handle<rosetta_interfaces::action::RecordEpisode_Result>();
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
// #include "rosetta_interfaces/action/detail/record_episode__struct.hpp"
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

typedef struct _RecordEpisode_Feedback_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _RecordEpisode_Feedback_type_support_ids_t;

static const _RecordEpisode_Feedback_type_support_ids_t _RecordEpisode_Feedback_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _RecordEpisode_Feedback_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _RecordEpisode_Feedback_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _RecordEpisode_Feedback_type_support_symbol_names_t _RecordEpisode_Feedback_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, rosetta_interfaces, action, RecordEpisode_Feedback)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, rosetta_interfaces, action, RecordEpisode_Feedback)),
  }
};

typedef struct _RecordEpisode_Feedback_type_support_data_t
{
  void * data[2];
} _RecordEpisode_Feedback_type_support_data_t;

static _RecordEpisode_Feedback_type_support_data_t _RecordEpisode_Feedback_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _RecordEpisode_Feedback_message_typesupport_map = {
  2,
  "rosetta_interfaces",
  &_RecordEpisode_Feedback_message_typesupport_ids.typesupport_identifier[0],
  &_RecordEpisode_Feedback_message_typesupport_symbol_names.symbol_name[0],
  &_RecordEpisode_Feedback_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t RecordEpisode_Feedback_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_RecordEpisode_Feedback_message_typesupport_map),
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
get_message_type_support_handle<rosetta_interfaces::action::RecordEpisode_Feedback>()
{
  return &::rosetta_interfaces::action::rosidl_typesupport_cpp::RecordEpisode_Feedback_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, rosetta_interfaces, action, RecordEpisode_Feedback)() {
  return get_message_type_support_handle<rosetta_interfaces::action::RecordEpisode_Feedback>();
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
// #include "rosetta_interfaces/action/detail/record_episode__struct.hpp"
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

typedef struct _RecordEpisode_SendGoal_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _RecordEpisode_SendGoal_Request_type_support_ids_t;

static const _RecordEpisode_SendGoal_Request_type_support_ids_t _RecordEpisode_SendGoal_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _RecordEpisode_SendGoal_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _RecordEpisode_SendGoal_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _RecordEpisode_SendGoal_Request_type_support_symbol_names_t _RecordEpisode_SendGoal_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, rosetta_interfaces, action, RecordEpisode_SendGoal_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, rosetta_interfaces, action, RecordEpisode_SendGoal_Request)),
  }
};

typedef struct _RecordEpisode_SendGoal_Request_type_support_data_t
{
  void * data[2];
} _RecordEpisode_SendGoal_Request_type_support_data_t;

static _RecordEpisode_SendGoal_Request_type_support_data_t _RecordEpisode_SendGoal_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _RecordEpisode_SendGoal_Request_message_typesupport_map = {
  2,
  "rosetta_interfaces",
  &_RecordEpisode_SendGoal_Request_message_typesupport_ids.typesupport_identifier[0],
  &_RecordEpisode_SendGoal_Request_message_typesupport_symbol_names.symbol_name[0],
  &_RecordEpisode_SendGoal_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t RecordEpisode_SendGoal_Request_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_RecordEpisode_SendGoal_Request_message_typesupport_map),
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
get_message_type_support_handle<rosetta_interfaces::action::RecordEpisode_SendGoal_Request>()
{
  return &::rosetta_interfaces::action::rosidl_typesupport_cpp::RecordEpisode_SendGoal_Request_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, rosetta_interfaces, action, RecordEpisode_SendGoal_Request)() {
  return get_message_type_support_handle<rosetta_interfaces::action::RecordEpisode_SendGoal_Request>();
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
// #include "rosetta_interfaces/action/detail/record_episode__struct.hpp"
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

typedef struct _RecordEpisode_SendGoal_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _RecordEpisode_SendGoal_Response_type_support_ids_t;

static const _RecordEpisode_SendGoal_Response_type_support_ids_t _RecordEpisode_SendGoal_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _RecordEpisode_SendGoal_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _RecordEpisode_SendGoal_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _RecordEpisode_SendGoal_Response_type_support_symbol_names_t _RecordEpisode_SendGoal_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, rosetta_interfaces, action, RecordEpisode_SendGoal_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, rosetta_interfaces, action, RecordEpisode_SendGoal_Response)),
  }
};

typedef struct _RecordEpisode_SendGoal_Response_type_support_data_t
{
  void * data[2];
} _RecordEpisode_SendGoal_Response_type_support_data_t;

static _RecordEpisode_SendGoal_Response_type_support_data_t _RecordEpisode_SendGoal_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _RecordEpisode_SendGoal_Response_message_typesupport_map = {
  2,
  "rosetta_interfaces",
  &_RecordEpisode_SendGoal_Response_message_typesupport_ids.typesupport_identifier[0],
  &_RecordEpisode_SendGoal_Response_message_typesupport_symbol_names.symbol_name[0],
  &_RecordEpisode_SendGoal_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t RecordEpisode_SendGoal_Response_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_RecordEpisode_SendGoal_Response_message_typesupport_map),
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
get_message_type_support_handle<rosetta_interfaces::action::RecordEpisode_SendGoal_Response>()
{
  return &::rosetta_interfaces::action::rosidl_typesupport_cpp::RecordEpisode_SendGoal_Response_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, rosetta_interfaces, action, RecordEpisode_SendGoal_Response)() {
  return get_message_type_support_handle<rosetta_interfaces::action::RecordEpisode_SendGoal_Response>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "rosetta_interfaces/action/detail/record_episode__struct.hpp"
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

typedef struct _RecordEpisode_SendGoal_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _RecordEpisode_SendGoal_type_support_ids_t;

static const _RecordEpisode_SendGoal_type_support_ids_t _RecordEpisode_SendGoal_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _RecordEpisode_SendGoal_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _RecordEpisode_SendGoal_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _RecordEpisode_SendGoal_type_support_symbol_names_t _RecordEpisode_SendGoal_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, rosetta_interfaces, action, RecordEpisode_SendGoal)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, rosetta_interfaces, action, RecordEpisode_SendGoal)),
  }
};

typedef struct _RecordEpisode_SendGoal_type_support_data_t
{
  void * data[2];
} _RecordEpisode_SendGoal_type_support_data_t;

static _RecordEpisode_SendGoal_type_support_data_t _RecordEpisode_SendGoal_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _RecordEpisode_SendGoal_service_typesupport_map = {
  2,
  "rosetta_interfaces",
  &_RecordEpisode_SendGoal_service_typesupport_ids.typesupport_identifier[0],
  &_RecordEpisode_SendGoal_service_typesupport_symbol_names.symbol_name[0],
  &_RecordEpisode_SendGoal_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t RecordEpisode_SendGoal_service_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_RecordEpisode_SendGoal_service_typesupport_map),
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
get_service_type_support_handle<rosetta_interfaces::action::RecordEpisode_SendGoal>()
{
  return &::rosetta_interfaces::action::rosidl_typesupport_cpp::RecordEpisode_SendGoal_service_type_support_handle;
}

}  // namespace rosidl_typesupport_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_cpp, rosetta_interfaces, action, RecordEpisode_SendGoal)() {
  return ::rosidl_typesupport_cpp::get_service_type_support_handle<rosetta_interfaces::action::RecordEpisode_SendGoal>();
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "rosetta_interfaces/action/detail/record_episode__struct.hpp"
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

typedef struct _RecordEpisode_GetResult_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _RecordEpisode_GetResult_Request_type_support_ids_t;

static const _RecordEpisode_GetResult_Request_type_support_ids_t _RecordEpisode_GetResult_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _RecordEpisode_GetResult_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _RecordEpisode_GetResult_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _RecordEpisode_GetResult_Request_type_support_symbol_names_t _RecordEpisode_GetResult_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, rosetta_interfaces, action, RecordEpisode_GetResult_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, rosetta_interfaces, action, RecordEpisode_GetResult_Request)),
  }
};

typedef struct _RecordEpisode_GetResult_Request_type_support_data_t
{
  void * data[2];
} _RecordEpisode_GetResult_Request_type_support_data_t;

static _RecordEpisode_GetResult_Request_type_support_data_t _RecordEpisode_GetResult_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _RecordEpisode_GetResult_Request_message_typesupport_map = {
  2,
  "rosetta_interfaces",
  &_RecordEpisode_GetResult_Request_message_typesupport_ids.typesupport_identifier[0],
  &_RecordEpisode_GetResult_Request_message_typesupport_symbol_names.symbol_name[0],
  &_RecordEpisode_GetResult_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t RecordEpisode_GetResult_Request_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_RecordEpisode_GetResult_Request_message_typesupport_map),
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
get_message_type_support_handle<rosetta_interfaces::action::RecordEpisode_GetResult_Request>()
{
  return &::rosetta_interfaces::action::rosidl_typesupport_cpp::RecordEpisode_GetResult_Request_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, rosetta_interfaces, action, RecordEpisode_GetResult_Request)() {
  return get_message_type_support_handle<rosetta_interfaces::action::RecordEpisode_GetResult_Request>();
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
// #include "rosetta_interfaces/action/detail/record_episode__struct.hpp"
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

typedef struct _RecordEpisode_GetResult_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _RecordEpisode_GetResult_Response_type_support_ids_t;

static const _RecordEpisode_GetResult_Response_type_support_ids_t _RecordEpisode_GetResult_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _RecordEpisode_GetResult_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _RecordEpisode_GetResult_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _RecordEpisode_GetResult_Response_type_support_symbol_names_t _RecordEpisode_GetResult_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, rosetta_interfaces, action, RecordEpisode_GetResult_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, rosetta_interfaces, action, RecordEpisode_GetResult_Response)),
  }
};

typedef struct _RecordEpisode_GetResult_Response_type_support_data_t
{
  void * data[2];
} _RecordEpisode_GetResult_Response_type_support_data_t;

static _RecordEpisode_GetResult_Response_type_support_data_t _RecordEpisode_GetResult_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _RecordEpisode_GetResult_Response_message_typesupport_map = {
  2,
  "rosetta_interfaces",
  &_RecordEpisode_GetResult_Response_message_typesupport_ids.typesupport_identifier[0],
  &_RecordEpisode_GetResult_Response_message_typesupport_symbol_names.symbol_name[0],
  &_RecordEpisode_GetResult_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t RecordEpisode_GetResult_Response_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_RecordEpisode_GetResult_Response_message_typesupport_map),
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
get_message_type_support_handle<rosetta_interfaces::action::RecordEpisode_GetResult_Response>()
{
  return &::rosetta_interfaces::action::rosidl_typesupport_cpp::RecordEpisode_GetResult_Response_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, rosetta_interfaces, action, RecordEpisode_GetResult_Response)() {
  return get_message_type_support_handle<rosetta_interfaces::action::RecordEpisode_GetResult_Response>();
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
// #include "rosetta_interfaces/action/detail/record_episode__struct.hpp"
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

typedef struct _RecordEpisode_GetResult_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _RecordEpisode_GetResult_type_support_ids_t;

static const _RecordEpisode_GetResult_type_support_ids_t _RecordEpisode_GetResult_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _RecordEpisode_GetResult_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _RecordEpisode_GetResult_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _RecordEpisode_GetResult_type_support_symbol_names_t _RecordEpisode_GetResult_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, rosetta_interfaces, action, RecordEpisode_GetResult)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, rosetta_interfaces, action, RecordEpisode_GetResult)),
  }
};

typedef struct _RecordEpisode_GetResult_type_support_data_t
{
  void * data[2];
} _RecordEpisode_GetResult_type_support_data_t;

static _RecordEpisode_GetResult_type_support_data_t _RecordEpisode_GetResult_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _RecordEpisode_GetResult_service_typesupport_map = {
  2,
  "rosetta_interfaces",
  &_RecordEpisode_GetResult_service_typesupport_ids.typesupport_identifier[0],
  &_RecordEpisode_GetResult_service_typesupport_symbol_names.symbol_name[0],
  &_RecordEpisode_GetResult_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t RecordEpisode_GetResult_service_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_RecordEpisode_GetResult_service_typesupport_map),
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
get_service_type_support_handle<rosetta_interfaces::action::RecordEpisode_GetResult>()
{
  return &::rosetta_interfaces::action::rosidl_typesupport_cpp::RecordEpisode_GetResult_service_type_support_handle;
}

}  // namespace rosidl_typesupport_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_cpp, rosetta_interfaces, action, RecordEpisode_GetResult)() {
  return ::rosidl_typesupport_cpp::get_service_type_support_handle<rosetta_interfaces::action::RecordEpisode_GetResult>();
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "rosetta_interfaces/action/detail/record_episode__struct.hpp"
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

typedef struct _RecordEpisode_FeedbackMessage_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _RecordEpisode_FeedbackMessage_type_support_ids_t;

static const _RecordEpisode_FeedbackMessage_type_support_ids_t _RecordEpisode_FeedbackMessage_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _RecordEpisode_FeedbackMessage_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _RecordEpisode_FeedbackMessage_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _RecordEpisode_FeedbackMessage_type_support_symbol_names_t _RecordEpisode_FeedbackMessage_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, rosetta_interfaces, action, RecordEpisode_FeedbackMessage)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, rosetta_interfaces, action, RecordEpisode_FeedbackMessage)),
  }
};

typedef struct _RecordEpisode_FeedbackMessage_type_support_data_t
{
  void * data[2];
} _RecordEpisode_FeedbackMessage_type_support_data_t;

static _RecordEpisode_FeedbackMessage_type_support_data_t _RecordEpisode_FeedbackMessage_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _RecordEpisode_FeedbackMessage_message_typesupport_map = {
  2,
  "rosetta_interfaces",
  &_RecordEpisode_FeedbackMessage_message_typesupport_ids.typesupport_identifier[0],
  &_RecordEpisode_FeedbackMessage_message_typesupport_symbol_names.symbol_name[0],
  &_RecordEpisode_FeedbackMessage_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t RecordEpisode_FeedbackMessage_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_RecordEpisode_FeedbackMessage_message_typesupport_map),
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
get_message_type_support_handle<rosetta_interfaces::action::RecordEpisode_FeedbackMessage>()
{
  return &::rosetta_interfaces::action::rosidl_typesupport_cpp::RecordEpisode_FeedbackMessage_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, rosetta_interfaces, action, RecordEpisode_FeedbackMessage)() {
  return get_message_type_support_handle<rosetta_interfaces::action::RecordEpisode_FeedbackMessage>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

#include "action_msgs/msg/goal_status_array.hpp"
#include "action_msgs/srv/cancel_goal.hpp"
// already included above
// #include "rosetta_interfaces/action/detail/record_episode__struct.hpp"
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

static rosidl_action_type_support_t RecordEpisode_action_type_support_handle = {
  NULL, NULL, NULL, NULL, NULL};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace rosetta_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_action_type_support_t *
get_action_type_support_handle<rosetta_interfaces::action::RecordEpisode>()
{
  using ::rosetta_interfaces::action::rosidl_typesupport_cpp::RecordEpisode_action_type_support_handle;
  // Thread-safe by always writing the same values to the static struct
  RecordEpisode_action_type_support_handle.goal_service_type_support = get_service_type_support_handle<::rosetta_interfaces::action::RecordEpisode::Impl::SendGoalService>();
  RecordEpisode_action_type_support_handle.result_service_type_support = get_service_type_support_handle<::rosetta_interfaces::action::RecordEpisode::Impl::GetResultService>();
  RecordEpisode_action_type_support_handle.cancel_service_type_support = get_service_type_support_handle<::rosetta_interfaces::action::RecordEpisode::Impl::CancelGoalService>();
  RecordEpisode_action_type_support_handle.feedback_message_type_support = get_message_type_support_handle<::rosetta_interfaces::action::RecordEpisode::Impl::FeedbackMessage>();
  RecordEpisode_action_type_support_handle.status_message_type_support = get_message_type_support_handle<::rosetta_interfaces::action::RecordEpisode::Impl::GoalStatusMessage>();
  return &RecordEpisode_action_type_support_handle;
}

}  // namespace rosidl_typesupport_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_action_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__ACTION_SYMBOL_NAME(rosidl_typesupport_cpp, rosetta_interfaces, action, RecordEpisode)() {
  return ::rosidl_typesupport_cpp::get_action_type_support_handle<rosetta_interfaces::action::RecordEpisode>();
}

#ifdef __cplusplus
}
#endif
