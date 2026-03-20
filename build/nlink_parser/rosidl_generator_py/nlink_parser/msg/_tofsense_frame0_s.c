// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from nlink_parser:msg/TofsenseFrame0.idl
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
#include "nlink_parser/msg/detail/tofsense_frame0__struct.h"
#include "nlink_parser/msg/detail/tofsense_frame0__functions.h"


ROSIDL_GENERATOR_C_EXPORT
bool nlink_parser__msg__tofsense_frame0__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[49];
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
    assert(strncmp("nlink_parser.msg._tofsense_frame0.TofsenseFrame0", full_classname_dest, 48) == 0);
  }
  nlink_parser__msg__TofsenseFrame0 * ros_message = _ros_message;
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
  {  // dis
    PyObject * field = PyObject_GetAttrString(_pymsg, "dis");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->dis = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // dis_status
    PyObject * field = PyObject_GetAttrString(_pymsg, "dis_status");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->dis_status = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // signal_strength
    PyObject * field = PyObject_GetAttrString(_pymsg, "signal_strength");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->signal_strength = (uint16_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // range_precision
    PyObject * field = PyObject_GetAttrString(_pymsg, "range_precision");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->range_precision = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * nlink_parser__msg__tofsense_frame0__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of TofsenseFrame0 */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("nlink_parser.msg._tofsense_frame0");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "TofsenseFrame0");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  nlink_parser__msg__TofsenseFrame0 * ros_message = (nlink_parser__msg__TofsenseFrame0 *)raw_ros_message;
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
  {  // dis
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->dis);
    {
      int rc = PyObject_SetAttrString(_pymessage, "dis", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // dis_status
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->dis_status);
    {
      int rc = PyObject_SetAttrString(_pymessage, "dis_status", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // signal_strength
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->signal_strength);
    {
      int rc = PyObject_SetAttrString(_pymessage, "signal_strength", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // range_precision
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->range_precision);
    {
      int rc = PyObject_SetAttrString(_pymessage, "range_precision", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
