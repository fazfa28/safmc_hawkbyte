// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from nlink_parser:msg/TofsenseMFrame0.idl
// generated code does not contain a copyright notice
#define NPY_NO_DEPRECATED_API NPY_1_7_API_VERSION
#include <Python.h>
#include <stdbool.h>
#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-function"
#endif
#include "numpy/ndarrayobject.h"
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif
#include "rosidl_runtime_c/visibility_control.h"
#include "nlink_parser/msg/detail/tofsense_m_frame0__struct.h"
#include "nlink_parser/msg/detail/tofsense_m_frame0__functions.h"

#include "rosidl_runtime_c/primitives_sequence.h"
#include "rosidl_runtime_c/primitives_sequence_functions.h"

// Nested array functions includes
#include "nlink_parser/msg/detail/tofsense_m_frame0_pixel__functions.h"
// end nested array functions include
bool nlink_parser__msg__tofsense_m_frame0_pixel__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * nlink_parser__msg__tofsense_m_frame0_pixel__convert_to_py(void * raw_ros_message);

ROSIDL_GENERATOR_C_EXPORT
bool nlink_parser__msg__tofsense_m_frame0__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[52];
    {
      char * class_name = NULL;
      char * module_name = NULL;
      {
        PyObject * class_attr = PyObject_GetAttrString(_pymsg, "__class__");
        if (class_attr) {
          PyObject * name_attr = PyObject_GetAttrString(class_attr, "__name__");
          if (name_attr) {
            class_name = (char *)PyUnicode_1BYTE_DATA(name_attr);
            Py_DECREF(name_attr);
          }
          PyObject * module_attr = PyObject_GetAttrString(class_attr, "__module__");
          if (module_attr) {
            module_name = (char *)PyUnicode_1BYTE_DATA(module_attr);
            Py_DECREF(module_attr);
          }
          Py_DECREF(class_attr);
        }
      }
      if (!class_name || !module_name) {
        return false;
      }
      snprintf(full_classname_dest, sizeof(full_classname_dest), "%s.%s", module_name, class_name);
    }
    assert(strncmp("nlink_parser.msg._tofsense_m_frame0.TofsenseMFrame0", full_classname_dest, 51) == 0);
  }
  nlink_parser__msg__TofsenseMFrame0 * ros_message = _ros_message;
  {  // id
    PyObject * field = PyObject_GetAttrString(_pymsg, "id");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->id = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // system_time
    PyObject * field = PyObject_GetAttrString(_pymsg, "system_time");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->system_time = PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // pixel_count
    PyObject * field = PyObject_GetAttrString(_pymsg, "pixel_count");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->pixel_count = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // pixels
    PyObject * field = PyObject_GetAttrString(_pymsg, "pixels");
    if (!field) {
      return false;
    }
    PyObject * seq_field = PySequence_Fast(field, "expected a sequence in 'pixels'");
    if (!seq_field) {
      Py_DECREF(field);
      return false;
    }
    Py_ssize_t size = PySequence_Size(field);
    if (-1 == size) {
      Py_DECREF(seq_field);
      Py_DECREF(field);
      return false;
    }
    if (!nlink_parser__msg__TofsenseMFrame0Pixel__Sequence__init(&(ros_message->pixels), size)) {
      PyErr_SetString(PyExc_RuntimeError, "unable to create nlink_parser__msg__TofsenseMFrame0Pixel__Sequence ros_message");
      Py_DECREF(seq_field);
      Py_DECREF(field);
      return false;
    }
    nlink_parser__msg__TofsenseMFrame0Pixel * dest = ros_message->pixels.data;
    for (Py_ssize_t i = 0; i < size; ++i) {
      if (!nlink_parser__msg__tofsense_m_frame0_pixel__convert_from_py(PySequence_Fast_GET_ITEM(seq_field, i), &dest[i])) {
        Py_DECREF(seq_field);
        Py_DECREF(field);
        return false;
      }
    }
    Py_DECREF(seq_field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * nlink_parser__msg__tofsense_m_frame0__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of TofsenseMFrame0 */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("nlink_parser.msg._tofsense_m_frame0");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "TofsenseMFrame0");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  nlink_parser__msg__TofsenseMFrame0 * ros_message = (nlink_parser__msg__TofsenseMFrame0 *)raw_ros_message;
  {  // id
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->id);
    {
      int rc = PyObject_SetAttrString(_pymessage, "id", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // system_time
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->system_time);
    {
      int rc = PyObject_SetAttrString(_pymessage, "system_time", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // pixel_count
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->pixel_count);
    {
      int rc = PyObject_SetAttrString(_pymessage, "pixel_count", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // pixels
    PyObject * field = NULL;
    size_t size = ros_message->pixels.size;
    field = PyList_New(size);
    if (!field) {
      return NULL;
    }
    nlink_parser__msg__TofsenseMFrame0Pixel * item;
    for (size_t i = 0; i < size; ++i) {
      item = &(ros_message->pixels.data[i]);
      PyObject * pyitem = nlink_parser__msg__tofsense_m_frame0_pixel__convert_to_py(item);
      if (!pyitem) {
        Py_DECREF(field);
        return NULL;
      }
      int rc = PyList_SetItem(field, i, pyitem);
      (void)rc;
      assert(rc == 0);
    }
    assert(PySequence_Check(field));
    {
      int rc = PyObject_SetAttrString(_pymessage, "pixels", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
