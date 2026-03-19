// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from nlink_parser:msg/LinktrackNode4Anchor.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "nlink_parser/msg/linktrack_node4_anchor.h"


#ifndef NLINK_PARSER__MSG__DETAIL__LINKTRACK_NODE4_ANCHOR__FUNCTIONS_H_
#define NLINK_PARSER__MSG__DETAIL__LINKTRACK_NODE4_ANCHOR__FUNCTIONS_H_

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
#include "nlink_parser/msg/rosidl_generator_c__visibility_control.h"

#include "nlink_parser/msg/detail/linktrack_node4_anchor__struct.h"

/// Initialize msg/LinktrackNode4Anchor message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * nlink_parser__msg__LinktrackNode4Anchor
 * )) before or use
 * nlink_parser__msg__LinktrackNode4Anchor__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_nlink_parser
bool
nlink_parser__msg__LinktrackNode4Anchor__init(nlink_parser__msg__LinktrackNode4Anchor * msg);

/// Finalize msg/LinktrackNode4Anchor message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_nlink_parser
void
nlink_parser__msg__LinktrackNode4Anchor__fini(nlink_parser__msg__LinktrackNode4Anchor * msg);

/// Create msg/LinktrackNode4Anchor message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * nlink_parser__msg__LinktrackNode4Anchor__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_nlink_parser
nlink_parser__msg__LinktrackNode4Anchor *
nlink_parser__msg__LinktrackNode4Anchor__create(void);

/// Destroy msg/LinktrackNode4Anchor message.
/**
 * It calls
 * nlink_parser__msg__LinktrackNode4Anchor__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_nlink_parser
void
nlink_parser__msg__LinktrackNode4Anchor__destroy(nlink_parser__msg__LinktrackNode4Anchor * msg);

/// Check for msg/LinktrackNode4Anchor message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_nlink_parser
bool
nlink_parser__msg__LinktrackNode4Anchor__are_equal(const nlink_parser__msg__LinktrackNode4Anchor * lhs, const nlink_parser__msg__LinktrackNode4Anchor * rhs);

/// Copy a msg/LinktrackNode4Anchor message.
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
ROSIDL_GENERATOR_C_PUBLIC_nlink_parser
bool
nlink_parser__msg__LinktrackNode4Anchor__copy(
  const nlink_parser__msg__LinktrackNode4Anchor * input,
  nlink_parser__msg__LinktrackNode4Anchor * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_nlink_parser
const rosidl_type_hash_t *
nlink_parser__msg__LinktrackNode4Anchor__get_type_hash(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_nlink_parser
const rosidl_runtime_c__type_description__TypeDescription *
nlink_parser__msg__LinktrackNode4Anchor__get_type_description(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_nlink_parser
const rosidl_runtime_c__type_description__TypeSource *
nlink_parser__msg__LinktrackNode4Anchor__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_nlink_parser
const rosidl_runtime_c__type_description__TypeSource__Sequence *
nlink_parser__msg__LinktrackNode4Anchor__get_type_description_sources(
  const rosidl_message_type_support_t * type_support);

/// Initialize array of msg/LinktrackNode4Anchor messages.
/**
 * It allocates the memory for the number of elements and calls
 * nlink_parser__msg__LinktrackNode4Anchor__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_nlink_parser
bool
nlink_parser__msg__LinktrackNode4Anchor__Sequence__init(nlink_parser__msg__LinktrackNode4Anchor__Sequence * array, size_t size);

/// Finalize array of msg/LinktrackNode4Anchor messages.
/**
 * It calls
 * nlink_parser__msg__LinktrackNode4Anchor__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_nlink_parser
void
nlink_parser__msg__LinktrackNode4Anchor__Sequence__fini(nlink_parser__msg__LinktrackNode4Anchor__Sequence * array);

/// Create array of msg/LinktrackNode4Anchor messages.
/**
 * It allocates the memory for the array and calls
 * nlink_parser__msg__LinktrackNode4Anchor__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_nlink_parser
nlink_parser__msg__LinktrackNode4Anchor__Sequence *
nlink_parser__msg__LinktrackNode4Anchor__Sequence__create(size_t size);

/// Destroy array of msg/LinktrackNode4Anchor messages.
/**
 * It calls
 * nlink_parser__msg__LinktrackNode4Anchor__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_nlink_parser
void
nlink_parser__msg__LinktrackNode4Anchor__Sequence__destroy(nlink_parser__msg__LinktrackNode4Anchor__Sequence * array);

/// Check for msg/LinktrackNode4Anchor message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_nlink_parser
bool
nlink_parser__msg__LinktrackNode4Anchor__Sequence__are_equal(const nlink_parser__msg__LinktrackNode4Anchor__Sequence * lhs, const nlink_parser__msg__LinktrackNode4Anchor__Sequence * rhs);

/// Copy an array of msg/LinktrackNode4Anchor messages.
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
ROSIDL_GENERATOR_C_PUBLIC_nlink_parser
bool
nlink_parser__msg__LinktrackNode4Anchor__Sequence__copy(
  const nlink_parser__msg__LinktrackNode4Anchor__Sequence * input,
  nlink_parser__msg__LinktrackNode4Anchor__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // NLINK_PARSER__MSG__DETAIL__LINKTRACK_NODE4_ANCHOR__FUNCTIONS_H_
