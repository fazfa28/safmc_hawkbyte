// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from nlink_parser_ros2_interfaces:msg/LinktrackTag.idl
// generated code does not contain a copyright notice
#include "nlink_parser_ros2_interfaces/msg/detail/linktrack_tag__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
nlink_parser_ros2_interfaces__msg__LinktrackTag__init(nlink_parser_ros2_interfaces__msg__LinktrackTag * msg)
{
  if (!msg) {
    return false;
  }
  // role
  // id
  // pos_3d
  // dis_arr
  return true;
}

void
nlink_parser_ros2_interfaces__msg__LinktrackTag__fini(nlink_parser_ros2_interfaces__msg__LinktrackTag * msg)
{
  if (!msg) {
    return;
  }
  // role
  // id
  // pos_3d
  // dis_arr
}

bool
nlink_parser_ros2_interfaces__msg__LinktrackTag__are_equal(const nlink_parser_ros2_interfaces__msg__LinktrackTag * lhs, const nlink_parser_ros2_interfaces__msg__LinktrackTag * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // role
  if (lhs->role != rhs->role) {
    return false;
  }
  // id
  if (lhs->id != rhs->id) {
    return false;
  }
  // pos_3d
  for (size_t i = 0; i < 3; ++i) {
    if (lhs->pos_3d[i] != rhs->pos_3d[i]) {
      return false;
    }
  }
  // dis_arr
  for (size_t i = 0; i < 8; ++i) {
    if (lhs->dis_arr[i] != rhs->dis_arr[i]) {
      return false;
    }
  }
  return true;
}

bool
nlink_parser_ros2_interfaces__msg__LinktrackTag__copy(
  const nlink_parser_ros2_interfaces__msg__LinktrackTag * input,
  nlink_parser_ros2_interfaces__msg__LinktrackTag * output)
{
  if (!input || !output) {
    return false;
  }
  // role
  output->role = input->role;
  // id
  output->id = input->id;
  // pos_3d
  for (size_t i = 0; i < 3; ++i) {
    output->pos_3d[i] = input->pos_3d[i];
  }
  // dis_arr
  for (size_t i = 0; i < 8; ++i) {
    output->dis_arr[i] = input->dis_arr[i];
  }
  return true;
}

nlink_parser_ros2_interfaces__msg__LinktrackTag *
nlink_parser_ros2_interfaces__msg__LinktrackTag__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  nlink_parser_ros2_interfaces__msg__LinktrackTag * msg = (nlink_parser_ros2_interfaces__msg__LinktrackTag *)allocator.allocate(sizeof(nlink_parser_ros2_interfaces__msg__LinktrackTag), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(nlink_parser_ros2_interfaces__msg__LinktrackTag));
  bool success = nlink_parser_ros2_interfaces__msg__LinktrackTag__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
nlink_parser_ros2_interfaces__msg__LinktrackTag__destroy(nlink_parser_ros2_interfaces__msg__LinktrackTag * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    nlink_parser_ros2_interfaces__msg__LinktrackTag__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
nlink_parser_ros2_interfaces__msg__LinktrackTag__Sequence__init(nlink_parser_ros2_interfaces__msg__LinktrackTag__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  nlink_parser_ros2_interfaces__msg__LinktrackTag * data = NULL;

  if (size) {
    data = (nlink_parser_ros2_interfaces__msg__LinktrackTag *)allocator.zero_allocate(size, sizeof(nlink_parser_ros2_interfaces__msg__LinktrackTag), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = nlink_parser_ros2_interfaces__msg__LinktrackTag__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        nlink_parser_ros2_interfaces__msg__LinktrackTag__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
nlink_parser_ros2_interfaces__msg__LinktrackTag__Sequence__fini(nlink_parser_ros2_interfaces__msg__LinktrackTag__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      nlink_parser_ros2_interfaces__msg__LinktrackTag__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

nlink_parser_ros2_interfaces__msg__LinktrackTag__Sequence *
nlink_parser_ros2_interfaces__msg__LinktrackTag__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  nlink_parser_ros2_interfaces__msg__LinktrackTag__Sequence * array = (nlink_parser_ros2_interfaces__msg__LinktrackTag__Sequence *)allocator.allocate(sizeof(nlink_parser_ros2_interfaces__msg__LinktrackTag__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = nlink_parser_ros2_interfaces__msg__LinktrackTag__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
nlink_parser_ros2_interfaces__msg__LinktrackTag__Sequence__destroy(nlink_parser_ros2_interfaces__msg__LinktrackTag__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    nlink_parser_ros2_interfaces__msg__LinktrackTag__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
nlink_parser_ros2_interfaces__msg__LinktrackTag__Sequence__are_equal(const nlink_parser_ros2_interfaces__msg__LinktrackTag__Sequence * lhs, const nlink_parser_ros2_interfaces__msg__LinktrackTag__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!nlink_parser_ros2_interfaces__msg__LinktrackTag__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
nlink_parser_ros2_interfaces__msg__LinktrackTag__Sequence__copy(
  const nlink_parser_ros2_interfaces__msg__LinktrackTag__Sequence * input,
  nlink_parser_ros2_interfaces__msg__LinktrackTag__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(nlink_parser_ros2_interfaces__msg__LinktrackTag);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    nlink_parser_ros2_interfaces__msg__LinktrackTag * data =
      (nlink_parser_ros2_interfaces__msg__LinktrackTag *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!nlink_parser_ros2_interfaces__msg__LinktrackTag__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          nlink_parser_ros2_interfaces__msg__LinktrackTag__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!nlink_parser_ros2_interfaces__msg__LinktrackTag__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
