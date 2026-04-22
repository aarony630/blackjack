// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from rosetta_interfaces:srv/StartHILEpisode.idl
// generated code does not contain a copyright notice

#ifndef ROSETTA_INTERFACES__SRV__DETAIL__START_HIL_EPISODE__FUNCTIONS_H_
#define ROSETTA_INTERFACES__SRV__DETAIL__START_HIL_EPISODE__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "rosetta_interfaces/msg/rosidl_generator_c__visibility_control.h"

#include "rosetta_interfaces/srv/detail/start_hil_episode__struct.h"

/// Initialize srv/StartHILEpisode message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * rosetta_interfaces__srv__StartHILEpisode_Request
 * )) before or use
 * rosetta_interfaces__srv__StartHILEpisode_Request__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_rosetta_interfaces
bool
rosetta_interfaces__srv__StartHILEpisode_Request__init(rosetta_interfaces__srv__StartHILEpisode_Request * msg);

/// Finalize srv/StartHILEpisode message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_rosetta_interfaces
void
rosetta_interfaces__srv__StartHILEpisode_Request__fini(rosetta_interfaces__srv__StartHILEpisode_Request * msg);

/// Create srv/StartHILEpisode message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * rosetta_interfaces__srv__StartHILEpisode_Request__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_rosetta_interfaces
rosetta_interfaces__srv__StartHILEpisode_Request *
rosetta_interfaces__srv__StartHILEpisode_Request__create();

/// Destroy srv/StartHILEpisode message.
/**
 * It calls
 * rosetta_interfaces__srv__StartHILEpisode_Request__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_rosetta_interfaces
void
rosetta_interfaces__srv__StartHILEpisode_Request__destroy(rosetta_interfaces__srv__StartHILEpisode_Request * msg);

/// Check for srv/StartHILEpisode message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_rosetta_interfaces
bool
rosetta_interfaces__srv__StartHILEpisode_Request__are_equal(const rosetta_interfaces__srv__StartHILEpisode_Request * lhs, const rosetta_interfaces__srv__StartHILEpisode_Request * rhs);

/// Copy a srv/StartHILEpisode message.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source message pointer.
 * \param[out] output The target message pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer is null
 *   or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_rosetta_interfaces
bool
rosetta_interfaces__srv__StartHILEpisode_Request__copy(
  const rosetta_interfaces__srv__StartHILEpisode_Request * input,
  rosetta_interfaces__srv__StartHILEpisode_Request * output);

/// Initialize array of srv/StartHILEpisode messages.
/**
 * It allocates the memory for the number of elements and calls
 * rosetta_interfaces__srv__StartHILEpisode_Request__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_rosetta_interfaces
bool
rosetta_interfaces__srv__StartHILEpisode_Request__Sequence__init(rosetta_interfaces__srv__StartHILEpisode_Request__Sequence * array, size_t size);

/// Finalize array of srv/StartHILEpisode messages.
/**
 * It calls
 * rosetta_interfaces__srv__StartHILEpisode_Request__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_rosetta_interfaces
void
rosetta_interfaces__srv__StartHILEpisode_Request__Sequence__fini(rosetta_interfaces__srv__StartHILEpisode_Request__Sequence * array);

/// Create array of srv/StartHILEpisode messages.
/**
 * It allocates the memory for the array and calls
 * rosetta_interfaces__srv__StartHILEpisode_Request__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_rosetta_interfaces
rosetta_interfaces__srv__StartHILEpisode_Request__Sequence *
rosetta_interfaces__srv__StartHILEpisode_Request__Sequence__create(size_t size);

/// Destroy array of srv/StartHILEpisode messages.
/**
 * It calls
 * rosetta_interfaces__srv__StartHILEpisode_Request__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_rosetta_interfaces
void
rosetta_interfaces__srv__StartHILEpisode_Request__Sequence__destroy(rosetta_interfaces__srv__StartHILEpisode_Request__Sequence * array);

/// Check for srv/StartHILEpisode message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_rosetta_interfaces
bool
rosetta_interfaces__srv__StartHILEpisode_Request__Sequence__are_equal(const rosetta_interfaces__srv__StartHILEpisode_Request__Sequence * lhs, const rosetta_interfaces__srv__StartHILEpisode_Request__Sequence * rhs);

/// Copy an array of srv/StartHILEpisode messages.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source array pointer.
 * \param[out] output The target array pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer
 *   is null or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_rosetta_interfaces
bool
rosetta_interfaces__srv__StartHILEpisode_Request__Sequence__copy(
  const rosetta_interfaces__srv__StartHILEpisode_Request__Sequence * input,
  rosetta_interfaces__srv__StartHILEpisode_Request__Sequence * output);

/// Initialize srv/StartHILEpisode message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * rosetta_interfaces__srv__StartHILEpisode_Response
 * )) before or use
 * rosetta_interfaces__srv__StartHILEpisode_Response__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_rosetta_interfaces
bool
rosetta_interfaces__srv__StartHILEpisode_Response__init(rosetta_interfaces__srv__StartHILEpisode_Response * msg);

/// Finalize srv/StartHILEpisode message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_rosetta_interfaces
void
rosetta_interfaces__srv__StartHILEpisode_Response__fini(rosetta_interfaces__srv__StartHILEpisode_Response * msg);

/// Create srv/StartHILEpisode message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * rosetta_interfaces__srv__StartHILEpisode_Response__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_rosetta_interfaces
rosetta_interfaces__srv__StartHILEpisode_Response *
rosetta_interfaces__srv__StartHILEpisode_Response__create();

/// Destroy srv/StartHILEpisode message.
/**
 * It calls
 * rosetta_interfaces__srv__StartHILEpisode_Response__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_rosetta_interfaces
void
rosetta_interfaces__srv__StartHILEpisode_Response__destroy(rosetta_interfaces__srv__StartHILEpisode_Response * msg);

/// Check for srv/StartHILEpisode message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_rosetta_interfaces
bool
rosetta_interfaces__srv__StartHILEpisode_Response__are_equal(const rosetta_interfaces__srv__StartHILEpisode_Response * lhs, const rosetta_interfaces__srv__StartHILEpisode_Response * rhs);

/// Copy a srv/StartHILEpisode message.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source message pointer.
 * \param[out] output The target message pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer is null
 *   or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_rosetta_interfaces
bool
rosetta_interfaces__srv__StartHILEpisode_Response__copy(
  const rosetta_interfaces__srv__StartHILEpisode_Response * input,
  rosetta_interfaces__srv__StartHILEpisode_Response * output);

/// Initialize array of srv/StartHILEpisode messages.
/**
 * It allocates the memory for the number of elements and calls
 * rosetta_interfaces__srv__StartHILEpisode_Response__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_rosetta_interfaces
bool
rosetta_interfaces__srv__StartHILEpisode_Response__Sequence__init(rosetta_interfaces__srv__StartHILEpisode_Response__Sequence * array, size_t size);

/// Finalize array of srv/StartHILEpisode messages.
/**
 * It calls
 * rosetta_interfaces__srv__StartHILEpisode_Response__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_rosetta_interfaces
void
rosetta_interfaces__srv__StartHILEpisode_Response__Sequence__fini(rosetta_interfaces__srv__StartHILEpisode_Response__Sequence * array);

/// Create array of srv/StartHILEpisode messages.
/**
 * It allocates the memory for the array and calls
 * rosetta_interfaces__srv__StartHILEpisode_Response__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_rosetta_interfaces
rosetta_interfaces__srv__StartHILEpisode_Response__Sequence *
rosetta_interfaces__srv__StartHILEpisode_Response__Sequence__create(size_t size);

/// Destroy array of srv/StartHILEpisode messages.
/**
 * It calls
 * rosetta_interfaces__srv__StartHILEpisode_Response__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_rosetta_interfaces
void
rosetta_interfaces__srv__StartHILEpisode_Response__Sequence__destroy(rosetta_interfaces__srv__StartHILEpisode_Response__Sequence * array);

/// Check for srv/StartHILEpisode message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_rosetta_interfaces
bool
rosetta_interfaces__srv__StartHILEpisode_Response__Sequence__are_equal(const rosetta_interfaces__srv__StartHILEpisode_Response__Sequence * lhs, const rosetta_interfaces__srv__StartHILEpisode_Response__Sequence * rhs);

/// Copy an array of srv/StartHILEpisode messages.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source array pointer.
 * \param[out] output The target array pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer
 *   is null or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_rosetta_interfaces
bool
rosetta_interfaces__srv__StartHILEpisode_Response__Sequence__copy(
  const rosetta_interfaces__srv__StartHILEpisode_Response__Sequence * input,
  rosetta_interfaces__srv__StartHILEpisode_Response__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // ROSETTA_INTERFACES__SRV__DETAIL__START_HIL_EPISODE__FUNCTIONS_H_
