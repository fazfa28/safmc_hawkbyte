// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from nlink_parser:msg/IotFrame0Node.idl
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
#include "nlink_parser/msg/detail/iot_frame0_node__struct.h"
#include "nlink_parser/msg/detail/iot_frame0_node__functions.h"

#include "rosidl_runtime_c/string.h"
#include "rosidl_runtime_c/string_functions.h"


ROSIDL_GENERATOR_C_EXPORT
bool nlink_parser__msg__iot_frame0_node__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[48];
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
    assert(strncmp("nlink_parser.msg._iot_frame0_node.IotFrame0Node", full_classname_dest, 47) == 0);
  }
  nlink_parser__msg__IotFrame0Node * ros_message = _ros_message;
  {  // uid
    PyObject * field = PyObject_GetAttrString(_pymsg, "uid");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->uid = PyLong_AsUnsignedLong(field);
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
  {  // aoa_angle_horizontal
    PyObject * field = PyObject_GetAttrString(_pymsg, "aoa_angle_horizontal");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->aoa_angle_horizontal = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // aoa_angle_vertical
    PyObject * field = PyObject_GetAttrString(_pymsg, "aoa_angle_vertical");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->aoa_angle_vertical = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // fp_rssi
    PyObject * field = PyObject_GetAttrString(_pymsg, "fp_rssi");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->fp_rssi = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // rx_rssi
    PyObject * field = PyObject_GetAttrString(_pymsg, "rx_rssi");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->rx_rssi = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // user_data
    PyObject * field = PyObject_GetAttrString(_pymsg, "user_data");
    if (!field) {
      return false;
    }
    assert(PyUnicode_Check(field));
    PyObject * encoded_field = PyUnicode_AsUTF8String(field);
    if (!encoded_field) {
      Py_DECREF(field);
      return false;
    }
    rosidl_runtime_c__String__assign(&ros_message->user_data, PyBytes_AS_STRING(encoded_field));
    Py_DECREF(encoded_field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * nlink_parser__msg__iot_frame0_node__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of IotFrame0Node */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("nlink_parser.msg._iot_frame0_node");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "IotFrame0Node");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  nlink_parser__msg__IotFrame0Node * ros_message = (nlink_parser__msg__IotFrame0Node *)raw_ros_message;
  {  // uid
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->uid);
    {
      int rc = PyObject_SetAttrString(_pymessage, "uid", field);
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
  {  // aoa_angle_horizontal
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->aoa_angle_horizontal);
    {
      int rc = PyObject_SetAttrString(_pymessage, "aoa_angle_horizontal", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // aoa_angle_vertical
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->aoa_angle_vertical);
    {
      int rc = PyObject_SetAttrString(_pymessage, "aoa_angle_vertical", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // fp_rssi
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->fp_rssi);
    {
      int rc = PyObject_SetAttrString(_pymessage, "fp_rssi", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // rx_rssi
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->rx_rssi);
    {
      int rc = PyObject_SetAttrString(_pymessage, "rx_rssi", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // user_data
    PyObject * field = NULL;
    field = PyUnicode_DecodeUTF8(
      ros_message->user_data.data,
      strlen(ros_message->user_data.data),
      "replace");
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "user_data", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
