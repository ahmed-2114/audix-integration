// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from audix_interfaces:msg/EspTelemetry.idl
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
#include "audix_interfaces/msg/detail/esp_telemetry__struct.h"
#include "audix_interfaces/msg/detail/esp_telemetry__functions.h"

#include "rosidl_runtime_c/string.h"
#include "rosidl_runtime_c/string_functions.h"

#include "rosidl_runtime_c/primitives_sequence.h"
#include "rosidl_runtime_c/primitives_sequence_functions.h"

ROSIDL_GENERATOR_C_IMPORT
bool std_msgs__msg__header__convert_from_py(PyObject * _pymsg, void * _ros_message);
ROSIDL_GENERATOR_C_IMPORT
PyObject * std_msgs__msg__header__convert_to_py(void * raw_ros_message);

ROSIDL_GENERATOR_C_EXPORT
bool audix_interfaces__msg__esp_telemetry__convert_from_py(PyObject * _pymsg, void * _ros_message)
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
    assert(strncmp("audix_interfaces.msg._esp_telemetry.EspTelemetry", full_classname_dest, 48) == 0);
  }
  audix_interfaces__msg__EspTelemetry * ros_message = _ros_message;
  {  // header
    PyObject * field = PyObject_GetAttrString(_pymsg, "header");
    if (!field) {
      return false;
    }
    if (!std_msgs__msg__header__convert_from_py(field, &ros_message->header)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // mode
    PyObject * field = PyObject_GetAttrString(_pymsg, "mode");
    if (!field) {
      return false;
    }
    assert(PyUnicode_Check(field));
    PyObject * encoded_field = PyUnicode_AsUTF8String(field);
    if (!encoded_field) {
      Py_DECREF(field);
      return false;
    }
    rosidl_runtime_c__String__assign(&ros_message->mode, PyBytes_AS_STRING(encoded_field));
    Py_DECREF(encoded_field);
    Py_DECREF(field);
  }
  {  // seq
    PyObject * field = PyObject_GetAttrString(_pymsg, "seq");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->seq = PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // imu_ok
    PyObject * field = PyObject_GetAttrString(_pymsg, "imu_ok");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->imu_ok = (Py_True == field);
    Py_DECREF(field);
  }
  {  // yaw_deg
    PyObject * field = PyObject_GetAttrString(_pymsg, "yaw_deg");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->yaw_deg = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // raw_yaw_deg
    PyObject * field = PyObject_GetAttrString(_pymsg, "raw_yaw_deg");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->raw_yaw_deg = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // gyro_dps
    PyObject * field = PyObject_GetAttrString(_pymsg, "gyro_dps");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->gyro_dps = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // gyro_filt_dps
    PyObject * field = PyObject_GetAttrString(_pymsg, "gyro_filt_dps");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->gyro_filt_dps = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // forward_cm
    PyObject * field = PyObject_GetAttrString(_pymsg, "forward_cm");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->forward_cm = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // strafe_cm
    PyObject * field = PyObject_GetAttrString(_pymsg, "strafe_cm");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->strafe_cm = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // progress_cm
    PyObject * field = PyObject_GetAttrString(_pymsg, "progress_cm");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->progress_cm = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // remaining_cm
    PyObject * field = PyObject_GetAttrString(_pymsg, "remaining_cm");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->remaining_cm = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // local_forward_cm
    PyObject * field = PyObject_GetAttrString(_pymsg, "local_forward_cm");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->local_forward_cm = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // local_strafe_cm
    PyObject * field = PyObject_GetAttrString(_pymsg, "local_strafe_cm");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->local_strafe_cm = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // move_phase
    PyObject * field = PyObject_GetAttrString(_pymsg, "move_phase");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->move_phase = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // move_angle_deg
    PyObject * field = PyObject_GetAttrString(_pymsg, "move_angle_deg");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->move_angle_deg = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // move_distance_cm
    PyObject * field = PyObject_GetAttrString(_pymsg, "move_distance_cm");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->move_distance_cm = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // heading_target_deg
    PyObject * field = PyObject_GetAttrString(_pymsg, "heading_target_deg");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->heading_target_deg = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // heading_error_deg
    PyObject * field = PyObject_GetAttrString(_pymsg, "heading_error_deg");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->heading_error_deg = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // move_done
    PyObject * field = PyObject_GetAttrString(_pymsg, "move_done");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->move_done = (Py_True == field);
    Py_DECREF(field);
  }
  {  // rpm
    PyObject * field = PyObject_GetAttrString(_pymsg, "rpm");
    if (!field) {
      return false;
    }
    {
      // TODO(dirk-thomas) use a better way to check the type before casting
      assert(field->ob_type != NULL);
      assert(field->ob_type->tp_name != NULL);
      assert(strcmp(field->ob_type->tp_name, "numpy.ndarray") == 0);
      PyArrayObject * seq_field = (PyArrayObject *)field;
      Py_INCREF(seq_field);
      assert(PyArray_NDIM(seq_field) == 1);
      assert(PyArray_TYPE(seq_field) == NPY_FLOAT32);
      Py_ssize_t size = 4;
      float * dest = ros_message->rpm;
      for (Py_ssize_t i = 0; i < size; ++i) {
        float tmp = *(npy_float32 *)PyArray_GETPTR1(seq_field, i);
        memcpy(&dest[i], &tmp, sizeof(float));
      }
      Py_DECREF(seq_field);
    }
    Py_DECREF(field);
  }
  {  // target_rpm
    PyObject * field = PyObject_GetAttrString(_pymsg, "target_rpm");
    if (!field) {
      return false;
    }
    {
      // TODO(dirk-thomas) use a better way to check the type before casting
      assert(field->ob_type != NULL);
      assert(field->ob_type->tp_name != NULL);
      assert(strcmp(field->ob_type->tp_name, "numpy.ndarray") == 0);
      PyArrayObject * seq_field = (PyArrayObject *)field;
      Py_INCREF(seq_field);
      assert(PyArray_NDIM(seq_field) == 1);
      assert(PyArray_TYPE(seq_field) == NPY_FLOAT32);
      Py_ssize_t size = 4;
      float * dest = ros_message->target_rpm;
      for (Py_ssize_t i = 0; i < size; ++i) {
        float tmp = *(npy_float32 *)PyArray_GETPTR1(seq_field, i);
        memcpy(&dest[i], &tmp, sizeof(float));
      }
      Py_DECREF(seq_field);
    }
    Py_DECREF(field);
  }
  {  // pwm
    PyObject * field = PyObject_GetAttrString(_pymsg, "pwm");
    if (!field) {
      return false;
    }
    {
      // TODO(dirk-thomas) use a better way to check the type before casting
      assert(field->ob_type != NULL);
      assert(field->ob_type->tp_name != NULL);
      assert(strcmp(field->ob_type->tp_name, "numpy.ndarray") == 0);
      PyArrayObject * seq_field = (PyArrayObject *)field;
      Py_INCREF(seq_field);
      assert(PyArray_NDIM(seq_field) == 1);
      assert(PyArray_TYPE(seq_field) == NPY_INT32);
      Py_ssize_t size = 4;
      int32_t * dest = ros_message->pwm;
      for (Py_ssize_t i = 0; i < size; ++i) {
        int32_t tmp = *(npy_int32 *)PyArray_GETPTR1(seq_field, i);
        memcpy(&dest[i], &tmp, sizeof(int32_t));
      }
      Py_DECREF(seq_field);
    }
    Py_DECREF(field);
  }
  {  // raw_encoder_counts
    PyObject * field = PyObject_GetAttrString(_pymsg, "raw_encoder_counts");
    if (!field) {
      return false;
    }
    {
      // TODO(dirk-thomas) use a better way to check the type before casting
      assert(field->ob_type != NULL);
      assert(field->ob_type->tp_name != NULL);
      assert(strcmp(field->ob_type->tp_name, "numpy.ndarray") == 0);
      PyArrayObject * seq_field = (PyArrayObject *)field;
      Py_INCREF(seq_field);
      assert(PyArray_NDIM(seq_field) == 1);
      assert(PyArray_TYPE(seq_field) == NPY_INT32);
      Py_ssize_t size = 4;
      int32_t * dest = ros_message->raw_encoder_counts;
      for (Py_ssize_t i = 0; i < size; ++i) {
        int32_t tmp = *(npy_int32 *)PyArray_GETPTR1(seq_field, i);
        memcpy(&dest[i], &tmp, sizeof(int32_t));
      }
      Py_DECREF(seq_field);
    }
    Py_DECREF(field);
  }
  {  // signed_encoder_counts
    PyObject * field = PyObject_GetAttrString(_pymsg, "signed_encoder_counts");
    if (!field) {
      return false;
    }
    {
      // TODO(dirk-thomas) use a better way to check the type before casting
      assert(field->ob_type != NULL);
      assert(field->ob_type->tp_name != NULL);
      assert(strcmp(field->ob_type->tp_name, "numpy.ndarray") == 0);
      PyArrayObject * seq_field = (PyArrayObject *)field;
      Py_INCREF(seq_field);
      assert(PyArray_NDIM(seq_field) == 1);
      assert(PyArray_TYPE(seq_field) == NPY_INT32);
      Py_ssize_t size = 4;
      int32_t * dest = ros_message->signed_encoder_counts;
      for (Py_ssize_t i = 0; i < size; ++i) {
        int32_t tmp = *(npy_int32 *)PyArray_GETPTR1(seq_field, i);
        memcpy(&dest[i], &tmp, sizeof(int32_t));
      }
      Py_DECREF(seq_field);
    }
    Py_DECREF(field);
  }
  {  // raw_json
    PyObject * field = PyObject_GetAttrString(_pymsg, "raw_json");
    if (!field) {
      return false;
    }
    assert(PyUnicode_Check(field));
    PyObject * encoded_field = PyUnicode_AsUTF8String(field);
    if (!encoded_field) {
      Py_DECREF(field);
      return false;
    }
    rosidl_runtime_c__String__assign(&ros_message->raw_json, PyBytes_AS_STRING(encoded_field));
    Py_DECREF(encoded_field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * audix_interfaces__msg__esp_telemetry__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of EspTelemetry */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("audix_interfaces.msg._esp_telemetry");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "EspTelemetry");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  audix_interfaces__msg__EspTelemetry * ros_message = (audix_interfaces__msg__EspTelemetry *)raw_ros_message;
  {  // header
    PyObject * field = NULL;
    field = std_msgs__msg__header__convert_to_py(&ros_message->header);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "header", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // mode
    PyObject * field = NULL;
    field = PyUnicode_DecodeUTF8(
      ros_message->mode.data,
      strlen(ros_message->mode.data),
      "replace");
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "mode", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // seq
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->seq);
    {
      int rc = PyObject_SetAttrString(_pymessage, "seq", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // imu_ok
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->imu_ok ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "imu_ok", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // yaw_deg
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->yaw_deg);
    {
      int rc = PyObject_SetAttrString(_pymessage, "yaw_deg", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // raw_yaw_deg
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->raw_yaw_deg);
    {
      int rc = PyObject_SetAttrString(_pymessage, "raw_yaw_deg", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // gyro_dps
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->gyro_dps);
    {
      int rc = PyObject_SetAttrString(_pymessage, "gyro_dps", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // gyro_filt_dps
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->gyro_filt_dps);
    {
      int rc = PyObject_SetAttrString(_pymessage, "gyro_filt_dps", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // forward_cm
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->forward_cm);
    {
      int rc = PyObject_SetAttrString(_pymessage, "forward_cm", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // strafe_cm
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->strafe_cm);
    {
      int rc = PyObject_SetAttrString(_pymessage, "strafe_cm", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // progress_cm
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->progress_cm);
    {
      int rc = PyObject_SetAttrString(_pymessage, "progress_cm", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // remaining_cm
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->remaining_cm);
    {
      int rc = PyObject_SetAttrString(_pymessage, "remaining_cm", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // local_forward_cm
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->local_forward_cm);
    {
      int rc = PyObject_SetAttrString(_pymessage, "local_forward_cm", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // local_strafe_cm
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->local_strafe_cm);
    {
      int rc = PyObject_SetAttrString(_pymessage, "local_strafe_cm", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // move_phase
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->move_phase);
    {
      int rc = PyObject_SetAttrString(_pymessage, "move_phase", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // move_angle_deg
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->move_angle_deg);
    {
      int rc = PyObject_SetAttrString(_pymessage, "move_angle_deg", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // move_distance_cm
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->move_distance_cm);
    {
      int rc = PyObject_SetAttrString(_pymessage, "move_distance_cm", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // heading_target_deg
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->heading_target_deg);
    {
      int rc = PyObject_SetAttrString(_pymessage, "heading_target_deg", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // heading_error_deg
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->heading_error_deg);
    {
      int rc = PyObject_SetAttrString(_pymessage, "heading_error_deg", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // move_done
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->move_done ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "move_done", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // rpm
    PyObject * field = NULL;
    field = PyObject_GetAttrString(_pymessage, "rpm");
    if (!field) {
      return NULL;
    }
    assert(field->ob_type != NULL);
    assert(field->ob_type->tp_name != NULL);
    assert(strcmp(field->ob_type->tp_name, "numpy.ndarray") == 0);
    PyArrayObject * seq_field = (PyArrayObject *)field;
    assert(PyArray_NDIM(seq_field) == 1);
    assert(PyArray_TYPE(seq_field) == NPY_FLOAT32);
    assert(sizeof(npy_float32) == sizeof(float));
    npy_float32 * dst = (npy_float32 *)PyArray_GETPTR1(seq_field, 0);
    float * src = &(ros_message->rpm[0]);
    memcpy(dst, src, 4 * sizeof(float));
    Py_DECREF(field);
  }
  {  // target_rpm
    PyObject * field = NULL;
    field = PyObject_GetAttrString(_pymessage, "target_rpm");
    if (!field) {
      return NULL;
    }
    assert(field->ob_type != NULL);
    assert(field->ob_type->tp_name != NULL);
    assert(strcmp(field->ob_type->tp_name, "numpy.ndarray") == 0);
    PyArrayObject * seq_field = (PyArrayObject *)field;
    assert(PyArray_NDIM(seq_field) == 1);
    assert(PyArray_TYPE(seq_field) == NPY_FLOAT32);
    assert(sizeof(npy_float32) == sizeof(float));
    npy_float32 * dst = (npy_float32 *)PyArray_GETPTR1(seq_field, 0);
    float * src = &(ros_message->target_rpm[0]);
    memcpy(dst, src, 4 * sizeof(float));
    Py_DECREF(field);
  }
  {  // pwm
    PyObject * field = NULL;
    field = PyObject_GetAttrString(_pymessage, "pwm");
    if (!field) {
      return NULL;
    }
    assert(field->ob_type != NULL);
    assert(field->ob_type->tp_name != NULL);
    assert(strcmp(field->ob_type->tp_name, "numpy.ndarray") == 0);
    PyArrayObject * seq_field = (PyArrayObject *)field;
    assert(PyArray_NDIM(seq_field) == 1);
    assert(PyArray_TYPE(seq_field) == NPY_INT32);
    assert(sizeof(npy_int32) == sizeof(int32_t));
    npy_int32 * dst = (npy_int32 *)PyArray_GETPTR1(seq_field, 0);
    int32_t * src = &(ros_message->pwm[0]);
    memcpy(dst, src, 4 * sizeof(int32_t));
    Py_DECREF(field);
  }
  {  // raw_encoder_counts
    PyObject * field = NULL;
    field = PyObject_GetAttrString(_pymessage, "raw_encoder_counts");
    if (!field) {
      return NULL;
    }
    assert(field->ob_type != NULL);
    assert(field->ob_type->tp_name != NULL);
    assert(strcmp(field->ob_type->tp_name, "numpy.ndarray") == 0);
    PyArrayObject * seq_field = (PyArrayObject *)field;
    assert(PyArray_NDIM(seq_field) == 1);
    assert(PyArray_TYPE(seq_field) == NPY_INT32);
    assert(sizeof(npy_int32) == sizeof(int32_t));
    npy_int32 * dst = (npy_int32 *)PyArray_GETPTR1(seq_field, 0);
    int32_t * src = &(ros_message->raw_encoder_counts[0]);
    memcpy(dst, src, 4 * sizeof(int32_t));
    Py_DECREF(field);
  }
  {  // signed_encoder_counts
    PyObject * field = NULL;
    field = PyObject_GetAttrString(_pymessage, "signed_encoder_counts");
    if (!field) {
      return NULL;
    }
    assert(field->ob_type != NULL);
    assert(field->ob_type->tp_name != NULL);
    assert(strcmp(field->ob_type->tp_name, "numpy.ndarray") == 0);
    PyArrayObject * seq_field = (PyArrayObject *)field;
    assert(PyArray_NDIM(seq_field) == 1);
    assert(PyArray_TYPE(seq_field) == NPY_INT32);
    assert(sizeof(npy_int32) == sizeof(int32_t));
    npy_int32 * dst = (npy_int32 *)PyArray_GETPTR1(seq_field, 0);
    int32_t * src = &(ros_message->signed_encoder_counts[0]);
    memcpy(dst, src, 4 * sizeof(int32_t));
    Py_DECREF(field);
  }
  {  // raw_json
    PyObject * field = NULL;
    field = PyUnicode_DecodeUTF8(
      ros_message->raw_json.data,
      strlen(ros_message->raw_json.data),
      "replace");
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "raw_json", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
