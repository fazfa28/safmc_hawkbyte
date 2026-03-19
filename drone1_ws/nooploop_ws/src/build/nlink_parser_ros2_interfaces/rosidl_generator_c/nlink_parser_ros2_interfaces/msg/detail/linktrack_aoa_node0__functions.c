// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from nlink_parser_ros2_interfaces:msg/LinktrackAoaNode0.idl
// generated code does not contain a copyright notice
#include "nlink_parser_ros2_interfaces/msg/detail/linktrack_aoa_node0__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0__init(nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0 * msg)
{
  if (!msg) {
    return false;
  }
  // role
  // id
  // dis
  // angle
  // fp_rssi
  // rx_rssi
  return true;
}

void
nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0__fini(nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0 * msg)
{
  if (!msg) {
    return;
  }
  // role
  // id
  // dis
  // angle
  // fp_rssi
  // rx_rssi
}

bool
nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0__are_equal(const nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0 * lhs, const nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0 * rhs)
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
  // dis
  if (lhs->dis != rhs->dis) {
    return false;
  }
  // angle
  if (lhs->angle != rhs->angle) {
    return false;
  }
  // fp_rssi
  if (lhs->fp_rssi != rhs->fp_rssi) {
    return false;
  }
  // rx_rssi
  if (lhs->rx_rssi != rhs->rx_rssi) {
    return false;
  }
  return true;
}

bool
nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0__copy(
  const nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0 * input,
  nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0 * output)
{
  if (!input || !output) {
    return false;
  }
  // role
  output->role = input->role;
  // id
  output->id = input->id;
  // dis
  output->dis = input->dis;
  // angle
  output->angle = input->angle;
  // fp_rssi
  output->fp_rssi = input->fp_rssi;
  // rx_rssi
  output->rx_rssi = input->rx_rssi;
  return true;
}

nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0 *
nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0 * msg = (nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0 *)allocator.allocate(sizeof(nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0));
  bool success = nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0__destroy(nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0 * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0__Sequence__init(nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0 * data = NULL;

  if (size) {
    data = (nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0 *)allocator.zero_allocate(size, sizeof(nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0__fini(&data[i - 1]);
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
nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0__Sequence__fini(nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0__Sequence * array)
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
      nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0__fini(&array->data[i]);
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

nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0__Sequence *
nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0__Sequence * array = (nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0__Sequence *)allocator.allocate(sizeof(nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0__Sequence__destroy(nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0__Sequence__are_equal(const nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0__Sequence * lhs, const nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0__Sequence__copy(
  const nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0__Sequence * input,
  nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0 * data =
      (nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0 *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
