// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from nlink_parser:msg/IotFrame0Node.idl
// generated code does not contain a copyright notice
#include "nlink_parser/msg/detail/iot_frame0_node__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `user_data`
#include "rosidl_runtime_c/string_functions.h"

bool
nlink_parser__msg__IotFrame0Node__init(nlink_parser__msg__IotFrame0Node * msg)
{
  if (!msg) {
    return false;
  }
  // uid
  // dis
  // aoa_angle_horizontal
  // aoa_angle_vertical
  // fp_rssi
  // rx_rssi
  // user_data
  if (!rosidl_runtime_c__String__init(&msg->user_data)) {
    nlink_parser__msg__IotFrame0Node__fini(msg);
    return false;
  }
  return true;
}

void
nlink_parser__msg__IotFrame0Node__fini(nlink_parser__msg__IotFrame0Node * msg)
{
  if (!msg) {
    return;
  }
  // uid
  // dis
  // aoa_angle_horizontal
  // aoa_angle_vertical
  // fp_rssi
  // rx_rssi
  // user_data
  rosidl_runtime_c__String__fini(&msg->user_data);
}

bool
nlink_parser__msg__IotFrame0Node__are_equal(const nlink_parser__msg__IotFrame0Node * lhs, const nlink_parser__msg__IotFrame0Node * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // uid
  if (lhs->uid != rhs->uid) {
    return false;
  }
  // dis
  if (lhs->dis != rhs->dis) {
    return false;
  }
  // aoa_angle_horizontal
  if (lhs->aoa_angle_horizontal != rhs->aoa_angle_horizontal) {
    return false;
  }
  // aoa_angle_vertical
  if (lhs->aoa_angle_vertical != rhs->aoa_angle_vertical) {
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
  // user_data
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->user_data), &(rhs->user_data)))
  {
    return false;
  }
  return true;
}

bool
nlink_parser__msg__IotFrame0Node__copy(
  const nlink_parser__msg__IotFrame0Node * input,
  nlink_parser__msg__IotFrame0Node * output)
{
  if (!input || !output) {
    return false;
  }
  // uid
  output->uid = input->uid;
  // dis
  output->dis = input->dis;
  // aoa_angle_horizontal
  output->aoa_angle_horizontal = input->aoa_angle_horizontal;
  // aoa_angle_vertical
  output->aoa_angle_vertical = input->aoa_angle_vertical;
  // fp_rssi
  output->fp_rssi = input->fp_rssi;
  // rx_rssi
  output->rx_rssi = input->rx_rssi;
  // user_data
  if (!rosidl_runtime_c__String__copy(
      &(input->user_data), &(output->user_data)))
  {
    return false;
  }
  return true;
}

nlink_parser__msg__IotFrame0Node *
nlink_parser__msg__IotFrame0Node__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  nlink_parser__msg__IotFrame0Node * msg = (nlink_parser__msg__IotFrame0Node *)allocator.allocate(sizeof(nlink_parser__msg__IotFrame0Node), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(nlink_parser__msg__IotFrame0Node));
  bool success = nlink_parser__msg__IotFrame0Node__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
nlink_parser__msg__IotFrame0Node__destroy(nlink_parser__msg__IotFrame0Node * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    nlink_parser__msg__IotFrame0Node__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
nlink_parser__msg__IotFrame0Node__Sequence__init(nlink_parser__msg__IotFrame0Node__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  nlink_parser__msg__IotFrame0Node * data = NULL;

  if (size) {
    data = (nlink_parser__msg__IotFrame0Node *)allocator.zero_allocate(size, sizeof(nlink_parser__msg__IotFrame0Node), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = nlink_parser__msg__IotFrame0Node__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        nlink_parser__msg__IotFrame0Node__fini(&data[i - 1]);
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
nlink_parser__msg__IotFrame0Node__Sequence__fini(nlink_parser__msg__IotFrame0Node__Sequence * array)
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
      nlink_parser__msg__IotFrame0Node__fini(&array->data[i]);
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

nlink_parser__msg__IotFrame0Node__Sequence *
nlink_parser__msg__IotFrame0Node__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  nlink_parser__msg__IotFrame0Node__Sequence * array = (nlink_parser__msg__IotFrame0Node__Sequence *)allocator.allocate(sizeof(nlink_parser__msg__IotFrame0Node__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = nlink_parser__msg__IotFrame0Node__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
nlink_parser__msg__IotFrame0Node__Sequence__destroy(nlink_parser__msg__IotFrame0Node__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    nlink_parser__msg__IotFrame0Node__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
nlink_parser__msg__IotFrame0Node__Sequence__are_equal(const nlink_parser__msg__IotFrame0Node__Sequence * lhs, const nlink_parser__msg__IotFrame0Node__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!nlink_parser__msg__IotFrame0Node__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
nlink_parser__msg__IotFrame0Node__Sequence__copy(
  const nlink_parser__msg__IotFrame0Node__Sequence * input,
  nlink_parser__msg__IotFrame0Node__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(nlink_parser__msg__IotFrame0Node);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    nlink_parser__msg__IotFrame0Node * data =
      (nlink_parser__msg__IotFrame0Node *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!nlink_parser__msg__IotFrame0Node__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          nlink_parser__msg__IotFrame0Node__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!nlink_parser__msg__IotFrame0Node__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
