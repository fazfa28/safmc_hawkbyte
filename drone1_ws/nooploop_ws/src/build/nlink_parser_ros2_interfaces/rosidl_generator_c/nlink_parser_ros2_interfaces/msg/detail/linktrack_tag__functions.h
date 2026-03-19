// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from nlink_parser_ros2_interfaces:msg/LinktrackTag.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "nlink_parser_ros2_interfaces/msg/linktrack_tag.h"


#ifndef NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__LINKTRACK_TAG__FUNCTIONS_H_
#define NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__LINKTRACK_TAG__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/action_type_support_struct.h"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_runtime_c/service_type_support_struct.h"
#include "rosidl_runtime_c/type_description/type_description__struct.h"
#include "rosidl_runtime_c/type_description/type_source__struct.h"
#include "rosidl_runtime_c/type_hash.h"
#include "rosidl_runtime_c/visibility_control.h"
#include "nlink_parser_ros2_interfaces/msg/rosidl_generator_c__visibility_control.h"

#include "nlink_parser_ros2_interfaces/msg/detail/linktrack_tag__struct.h"

/// Initialize msg/LinktrackTag message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * nlink_parser_ros2_interfaces__msg__LinktrackTag
 * )) before or use
 * nlink_parser_ros2_interfaces__msg__LinktrackTag__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_nlink_parser_ros2_interfaces
bool
nlink_parser_ros2_interfaces__msg__LinktrackTag__init(nlink_parser_ros2_interfaces__msg__LinktrackTag * msg);

/// Finalize msg/LinktrackTag message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_nlink_parser_ros2_interfaces
void
nlink_parser_ros2_interfaces__msg__LinktrackTag__fini(nlink_parser_ros2_interfaces__msg__LinktrackTag * msg);

/// Create msg/LinktrackTag message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * nlink_parser_ros2_interfaces__msg__LinktrackTag__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_nlink_parser_ros2_interfaces
nlink_parser_ros2_interfaces__msg__LinktrackTag *
nlink_parser_ros2_interfaces__msg__LinktrackTag__create(void);

/// Destroy msg/LinktrackTag message.
/**
 * It calls
 * nlink_parser_ros2_interfaces__msg__LinktrackTag__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_nlink_parser_ros2_interfaces
void
nlink_parser_ros2_interfaces__msg__LinktrackTag__destroy(nlink_parser_ros2_interfaces__msg__LinktrackTag * msg);

/// Check for msg/LinktrackTag message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_nlink_parser_ros2_interfaces
bool
nlink_parser_ros2_interfaces__msg__LinktrackTag__are_equal(const nlink_parser_ros2_interfaces__msg__LinktrackTag * lhs, const nlink_parser_ros2_interfaces__msg__LinktrackTag * rhs);

/// Copy a msg/LinktrackTag message.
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
ROSIDL_GENERATOR_C_PUBLIC_nlink_parser_ros2_interfaces
bool
nlink_parser_ros2_interfaces__msg__LinktrackTag__copy(
  const nlink_parser_ros2_interfaces__msg__LinktrackTag * input,
  nlink_parser_ros2_interfaces__msg__LinktrackTag * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_nlink_parser_ros2_interfaces
const rosidl_type_hash_t *
nlink_parser_ros2_interfaces__msg__LinktrackTag__get_type_hash(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_nlink_parser_ros2_interfaces
const rosidl_runtime_c__type_description__TypeDescription *
nlink_parser_ros2_interfaces__msg__LinktrackTag__get_type_description(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_nlink_parser_ros2_interfaces
const rosidl_runtime_c__type_description__TypeSource *
nlink_parser_ros2_interfaces__msg__LinktrackTag__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_nlink_parser_ros2_interfaces
const rosidl_runtime_c__type_description__TypeSource__Sequence *
nlink_parser_ros2_interfaces__msg__LinktrackTag__get_type_description_sources(
  const rosidl_message_type_support_t * type_support);

/// Initialize array of msg/LinktrackTag messages.
/**
 * It allocates the memory for the number of elements and calls
 * nlink_parser_ros2_interfaces__msg__LinktrackTag__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_nlink_parser_ros2_interfaces
bool
nlink_parser_ros2_interfaces__msg__LinktrackTag__Sequence__init(nlink_parser_ros2_interfaces__msg__LinktrackTag__Sequence * array, size_t size);

/// Finalize array of msg/LinktrackTag messages.
/**
 * It calls
 * nlink_parser_ros2_interfaces__msg__LinktrackTag__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_nlink_parser_ros2_interfaces
void
nlink_parser_ros2_interfaces__msg__LinktrackTag__Sequence__fini(nlink_parser_ros2_interfaces__msg__LinktrackTag__Sequence * array);

/// Create array of msg/LinktrackTag messages.
/**
 * It allocates the memory for the array and calls
 * nlink_parser_ros2_interfaces__msg__LinktrackTag__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_nlink_parser_ros2_interfaces
nlink_parser_ros2_interfaces__msg__LinktrackTag__Sequence *
nlink_parser_ros2_interfaces__msg__LinktrackTag__Sequence__create(size_t size);

/// Destroy array of msg/LinktrackTag messages.
/**
 * It calls
 * nlink_parser_ros2_interfaces__msg__LinktrackTag__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_nlink_parser_ros2_interfaces
void
nlink_parser_ros2_interfaces__msg__LinktrackTag__Sequence__destroy(nlink_parser_ros2_interfaces__msg__LinktrackTag__Sequence * array);

/// Check for msg/LinktrackTag message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_nlink_parser_ros2_interfaces
bool
nlink_parser_ros2_interfaces__msg__LinktrackTag__Sequence__are_equal(const nlink_parser_ros2_interfaces__msg__LinktrackTag__Sequence * lhs, const nlink_parser_ros2_interfaces__msg__LinktrackTag__Sequence * rhs);

/// Copy an array of msg/LinktrackTag messages.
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
ROSIDL_GENERATOR_C_PUBLIC_nlink_parser_ros2_interfaces
bool
nlink_parser_ros2_interfaces__msg__LinktrackTag__Sequence__copy(
  const nlink_parser_ros2_interfaces__msg__LinktrackTag__Sequence * input,
  nlink_parser_ros2_interfaces__msg__LinktrackTag__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__LINKTRACK_TAG__FUNCTIONS_H_
