# generated from rosidl_generator_py/resource/_idl.py.em
# with input from audix_interfaces:msg/EspTelemetry.idl
# generated code does not contain a copyright notice

# This is being done at the module level and not on the instance level to avoid looking
# for the same variable multiple times on each instance. This variable is not supposed to
# change during runtime so it makes sense to only look for it once.
from os import getenv

ros_python_check_fields = getenv('ROS_PYTHON_CHECK_FIELDS', default='')


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

# Member 'rpm'
# Member 'target_rpm'
# Member 'pwm'
# Member 'raw_encoder_counts'
# Member 'signed_encoder_counts'
import numpy  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_EspTelemetry(type):
    """Metaclass of message 'EspTelemetry'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
    }

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('audix_interfaces')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'audix_interfaces.msg.EspTelemetry')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__esp_telemetry
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__esp_telemetry
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__esp_telemetry
            cls._TYPE_SUPPORT = module.type_support_msg__msg__esp_telemetry
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__esp_telemetry

            from std_msgs.msg import Header
            if Header.__class__._TYPE_SUPPORT is None:
                Header.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class EspTelemetry(metaclass=Metaclass_EspTelemetry):
    """Message class 'EspTelemetry'."""

    __slots__ = [
        '_header',
        '_mode',
        '_seq',
        '_imu_ok',
        '_yaw_deg',
        '_raw_yaw_deg',
        '_gyro_dps',
        '_gyro_filt_dps',
        '_forward_cm',
        '_strafe_cm',
        '_progress_cm',
        '_remaining_cm',
        '_local_forward_cm',
        '_local_strafe_cm',
        '_move_phase',
        '_move_angle_deg',
        '_move_distance_cm',
        '_heading_target_deg',
        '_heading_error_deg',
        '_move_done',
        '_rpm',
        '_target_rpm',
        '_pwm',
        '_raw_encoder_counts',
        '_signed_encoder_counts',
        '_raw_json',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'header': 'std_msgs/Header',
        'mode': 'string',
        'seq': 'uint32',
        'imu_ok': 'boolean',
        'yaw_deg': 'float',
        'raw_yaw_deg': 'float',
        'gyro_dps': 'float',
        'gyro_filt_dps': 'float',
        'forward_cm': 'float',
        'strafe_cm': 'float',
        'progress_cm': 'float',
        'remaining_cm': 'float',
        'local_forward_cm': 'float',
        'local_strafe_cm': 'float',
        'move_phase': 'uint8',
        'move_angle_deg': 'float',
        'move_distance_cm': 'float',
        'heading_target_deg': 'float',
        'heading_error_deg': 'float',
        'move_done': 'boolean',
        'rpm': 'float[4]',
        'target_rpm': 'float[4]',
        'pwm': 'int32[4]',
        'raw_encoder_counts': 'int32[4]',
        'signed_encoder_counts': 'int32[4]',
        'raw_json': 'string',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['std_msgs', 'msg'], 'Header'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.BasicType('float'), 4),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.BasicType('float'), 4),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.BasicType('int32'), 4),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.BasicType('int32'), 4),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.BasicType('int32'), 4),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
    )

    def __init__(self, **kwargs):
        if 'check_fields' in kwargs:
            self._check_fields = kwargs['check_fields']
        else:
            self._check_fields = ros_python_check_fields == '1'
        if self._check_fields:
            assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
                'Invalid arguments passed to constructor: %s' % \
                ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from std_msgs.msg import Header
        self.header = kwargs.get('header', Header())
        self.mode = kwargs.get('mode', str())
        self.seq = kwargs.get('seq', int())
        self.imu_ok = kwargs.get('imu_ok', bool())
        self.yaw_deg = kwargs.get('yaw_deg', float())
        self.raw_yaw_deg = kwargs.get('raw_yaw_deg', float())
        self.gyro_dps = kwargs.get('gyro_dps', float())
        self.gyro_filt_dps = kwargs.get('gyro_filt_dps', float())
        self.forward_cm = kwargs.get('forward_cm', float())
        self.strafe_cm = kwargs.get('strafe_cm', float())
        self.progress_cm = kwargs.get('progress_cm', float())
        self.remaining_cm = kwargs.get('remaining_cm', float())
        self.local_forward_cm = kwargs.get('local_forward_cm', float())
        self.local_strafe_cm = kwargs.get('local_strafe_cm', float())
        self.move_phase = kwargs.get('move_phase', int())
        self.move_angle_deg = kwargs.get('move_angle_deg', float())
        self.move_distance_cm = kwargs.get('move_distance_cm', float())
        self.heading_target_deg = kwargs.get('heading_target_deg', float())
        self.heading_error_deg = kwargs.get('heading_error_deg', float())
        self.move_done = kwargs.get('move_done', bool())
        if 'rpm' not in kwargs:
            self.rpm = numpy.zeros(4, dtype=numpy.float32)
        else:
            self.rpm = kwargs.get('rpm')
        if 'target_rpm' not in kwargs:
            self.target_rpm = numpy.zeros(4, dtype=numpy.float32)
        else:
            self.target_rpm = kwargs.get('target_rpm')
        if 'pwm' not in kwargs:
            self.pwm = numpy.zeros(4, dtype=numpy.int32)
        else:
            self.pwm = kwargs.get('pwm')
        if 'raw_encoder_counts' not in kwargs:
            self.raw_encoder_counts = numpy.zeros(4, dtype=numpy.int32)
        else:
            self.raw_encoder_counts = kwargs.get('raw_encoder_counts')
        if 'signed_encoder_counts' not in kwargs:
            self.signed_encoder_counts = numpy.zeros(4, dtype=numpy.int32)
        else:
            self.signed_encoder_counts = kwargs.get('signed_encoder_counts')
        self.raw_json = kwargs.get('raw_json', str())

    def __repr__(self):
        typename = self.__class__.__module__.split('.')
        typename.pop()
        typename.append(self.__class__.__name__)
        args = []
        for s, t in zip(self.get_fields_and_field_types().keys(), self.SLOT_TYPES):
            field = getattr(self, s)
            fieldstr = repr(field)
            # We use Python array type for fields that can be directly stored
            # in them, and "normal" sequences for everything else.  If it is
            # a type that we store in an array, strip off the 'array' portion.
            if (
                isinstance(t, rosidl_parser.definition.AbstractSequence) and
                isinstance(t.value_type, rosidl_parser.definition.BasicType) and
                t.value_type.typename in ['float', 'double', 'int8', 'uint8', 'int16', 'uint16', 'int32', 'uint32', 'int64', 'uint64']
            ):
                if len(field) == 0:
                    fieldstr = '[]'
                else:
                    if self._check_fields:
                        assert fieldstr.startswith('array(')
                    prefix = "array('X', "
                    suffix = ')'
                    fieldstr = fieldstr[len(prefix):-len(suffix)]
            args.append(s + '=' + fieldstr)
        return '%s(%s)' % ('.'.join(typename), ', '.join(args))

    def __eq__(self, other):
        if not isinstance(other, self.__class__):
            return False
        if self.header != other.header:
            return False
        if self.mode != other.mode:
            return False
        if self.seq != other.seq:
            return False
        if self.imu_ok != other.imu_ok:
            return False
        if self.yaw_deg != other.yaw_deg:
            return False
        if self.raw_yaw_deg != other.raw_yaw_deg:
            return False
        if self.gyro_dps != other.gyro_dps:
            return False
        if self.gyro_filt_dps != other.gyro_filt_dps:
            return False
        if self.forward_cm != other.forward_cm:
            return False
        if self.strafe_cm != other.strafe_cm:
            return False
        if self.progress_cm != other.progress_cm:
            return False
        if self.remaining_cm != other.remaining_cm:
            return False
        if self.local_forward_cm != other.local_forward_cm:
            return False
        if self.local_strafe_cm != other.local_strafe_cm:
            return False
        if self.move_phase != other.move_phase:
            return False
        if self.move_angle_deg != other.move_angle_deg:
            return False
        if self.move_distance_cm != other.move_distance_cm:
            return False
        if self.heading_target_deg != other.heading_target_deg:
            return False
        if self.heading_error_deg != other.heading_error_deg:
            return False
        if self.move_done != other.move_done:
            return False
        if any(self.rpm != other.rpm):
            return False
        if any(self.target_rpm != other.target_rpm):
            return False
        if any(self.pwm != other.pwm):
            return False
        if any(self.raw_encoder_counts != other.raw_encoder_counts):
            return False
        if any(self.signed_encoder_counts != other.signed_encoder_counts):
            return False
        if self.raw_json != other.raw_json:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def header(self):
        """Message field 'header'."""
        return self._header

    @header.setter
    def header(self, value):
        if self._check_fields:
            from std_msgs.msg import Header
            assert \
                isinstance(value, Header), \
                "The 'header' field must be a sub message of type 'Header'"
        self._header = value

    @builtins.property
    def mode(self):
        """Message field 'mode'."""
        return self._mode

    @mode.setter
    def mode(self, value):
        if self._check_fields:
            assert \
                isinstance(value, str), \
                "The 'mode' field must be of type 'str'"
        self._mode = value

    @builtins.property
    def seq(self):
        """Message field 'seq'."""
        return self._seq

    @seq.setter
    def seq(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'seq' field must be of type 'int'"
            assert value >= 0 and value < 4294967296, \
                "The 'seq' field must be an unsigned integer in [0, 4294967295]"
        self._seq = value

    @builtins.property
    def imu_ok(self):
        """Message field 'imu_ok'."""
        return self._imu_ok

    @imu_ok.setter
    def imu_ok(self, value):
        if self._check_fields:
            assert \
                isinstance(value, bool), \
                "The 'imu_ok' field must be of type 'bool'"
        self._imu_ok = value

    @builtins.property
    def yaw_deg(self):
        """Message field 'yaw_deg'."""
        return self._yaw_deg

    @yaw_deg.setter
    def yaw_deg(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'yaw_deg' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'yaw_deg' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._yaw_deg = value

    @builtins.property
    def raw_yaw_deg(self):
        """Message field 'raw_yaw_deg'."""
        return self._raw_yaw_deg

    @raw_yaw_deg.setter
    def raw_yaw_deg(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'raw_yaw_deg' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'raw_yaw_deg' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._raw_yaw_deg = value

    @builtins.property
    def gyro_dps(self):
        """Message field 'gyro_dps'."""
        return self._gyro_dps

    @gyro_dps.setter
    def gyro_dps(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'gyro_dps' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'gyro_dps' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._gyro_dps = value

    @builtins.property
    def gyro_filt_dps(self):
        """Message field 'gyro_filt_dps'."""
        return self._gyro_filt_dps

    @gyro_filt_dps.setter
    def gyro_filt_dps(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'gyro_filt_dps' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'gyro_filt_dps' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._gyro_filt_dps = value

    @builtins.property
    def forward_cm(self):
        """Message field 'forward_cm'."""
        return self._forward_cm

    @forward_cm.setter
    def forward_cm(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'forward_cm' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'forward_cm' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._forward_cm = value

    @builtins.property
    def strafe_cm(self):
        """Message field 'strafe_cm'."""
        return self._strafe_cm

    @strafe_cm.setter
    def strafe_cm(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'strafe_cm' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'strafe_cm' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._strafe_cm = value

    @builtins.property
    def progress_cm(self):
        """Message field 'progress_cm'."""
        return self._progress_cm

    @progress_cm.setter
    def progress_cm(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'progress_cm' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'progress_cm' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._progress_cm = value

    @builtins.property
    def remaining_cm(self):
        """Message field 'remaining_cm'."""
        return self._remaining_cm

    @remaining_cm.setter
    def remaining_cm(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'remaining_cm' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'remaining_cm' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._remaining_cm = value

    @builtins.property
    def local_forward_cm(self):
        """Message field 'local_forward_cm'."""
        return self._local_forward_cm

    @local_forward_cm.setter
    def local_forward_cm(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'local_forward_cm' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'local_forward_cm' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._local_forward_cm = value

    @builtins.property
    def local_strafe_cm(self):
        """Message field 'local_strafe_cm'."""
        return self._local_strafe_cm

    @local_strafe_cm.setter
    def local_strafe_cm(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'local_strafe_cm' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'local_strafe_cm' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._local_strafe_cm = value

    @builtins.property
    def move_phase(self):
        """Message field 'move_phase'."""
        return self._move_phase

    @move_phase.setter
    def move_phase(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'move_phase' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'move_phase' field must be an unsigned integer in [0, 255]"
        self._move_phase = value

    @builtins.property
    def move_angle_deg(self):
        """Message field 'move_angle_deg'."""
        return self._move_angle_deg

    @move_angle_deg.setter
    def move_angle_deg(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'move_angle_deg' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'move_angle_deg' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._move_angle_deg = value

    @builtins.property
    def move_distance_cm(self):
        """Message field 'move_distance_cm'."""
        return self._move_distance_cm

    @move_distance_cm.setter
    def move_distance_cm(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'move_distance_cm' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'move_distance_cm' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._move_distance_cm = value

    @builtins.property
    def heading_target_deg(self):
        """Message field 'heading_target_deg'."""
        return self._heading_target_deg

    @heading_target_deg.setter
    def heading_target_deg(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'heading_target_deg' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'heading_target_deg' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._heading_target_deg = value

    @builtins.property
    def heading_error_deg(self):
        """Message field 'heading_error_deg'."""
        return self._heading_error_deg

    @heading_error_deg.setter
    def heading_error_deg(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'heading_error_deg' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'heading_error_deg' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._heading_error_deg = value

    @builtins.property
    def move_done(self):
        """Message field 'move_done'."""
        return self._move_done

    @move_done.setter
    def move_done(self, value):
        if self._check_fields:
            assert \
                isinstance(value, bool), \
                "The 'move_done' field must be of type 'bool'"
        self._move_done = value

    @builtins.property
    def rpm(self):
        """Message field 'rpm'."""
        return self._rpm

    @rpm.setter
    def rpm(self, value):
        if self._check_fields:
            if isinstance(value, numpy.ndarray):
                assert value.dtype == numpy.float32, \
                    "The 'rpm' numpy.ndarray() must have the dtype of 'numpy.float32'"
                assert value.size == 4, \
                    "The 'rpm' numpy.ndarray() must have a size of 4"
                self._rpm = value
                return
            from collections.abc import Sequence
            from collections.abc import Set
            from collections import UserList
            from collections import UserString
            assert \
                ((isinstance(value, Sequence) or
                  isinstance(value, Set) or
                  isinstance(value, UserList)) and
                 not isinstance(value, str) and
                 not isinstance(value, UserString) and
                 len(value) == 4 and
                 all(isinstance(v, float) for v in value) and
                 all(not (val < -3.402823466e+38 or val > 3.402823466e+38) or math.isinf(val) for val in value)), \
                "The 'rpm' field must be a set or sequence with length 4 and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"
        self._rpm = numpy.array(value, dtype=numpy.float32)

    @builtins.property
    def target_rpm(self):
        """Message field 'target_rpm'."""
        return self._target_rpm

    @target_rpm.setter
    def target_rpm(self, value):
        if self._check_fields:
            if isinstance(value, numpy.ndarray):
                assert value.dtype == numpy.float32, \
                    "The 'target_rpm' numpy.ndarray() must have the dtype of 'numpy.float32'"
                assert value.size == 4, \
                    "The 'target_rpm' numpy.ndarray() must have a size of 4"
                self._target_rpm = value
                return
            from collections.abc import Sequence
            from collections.abc import Set
            from collections import UserList
            from collections import UserString
            assert \
                ((isinstance(value, Sequence) or
                  isinstance(value, Set) or
                  isinstance(value, UserList)) and
                 not isinstance(value, str) and
                 not isinstance(value, UserString) and
                 len(value) == 4 and
                 all(isinstance(v, float) for v in value) and
                 all(not (val < -3.402823466e+38 or val > 3.402823466e+38) or math.isinf(val) for val in value)), \
                "The 'target_rpm' field must be a set or sequence with length 4 and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"
        self._target_rpm = numpy.array(value, dtype=numpy.float32)

    @builtins.property
    def pwm(self):
        """Message field 'pwm'."""
        return self._pwm

    @pwm.setter
    def pwm(self, value):
        if self._check_fields:
            if isinstance(value, numpy.ndarray):
                assert value.dtype == numpy.int32, \
                    "The 'pwm' numpy.ndarray() must have the dtype of 'numpy.int32'"
                assert value.size == 4, \
                    "The 'pwm' numpy.ndarray() must have a size of 4"
                self._pwm = value
                return
            from collections.abc import Sequence
            from collections.abc import Set
            from collections import UserList
            from collections import UserString
            assert \
                ((isinstance(value, Sequence) or
                  isinstance(value, Set) or
                  isinstance(value, UserList)) and
                 not isinstance(value, str) and
                 not isinstance(value, UserString) and
                 len(value) == 4 and
                 all(isinstance(v, int) for v in value) and
                 all(val >= -2147483648 and val < 2147483648 for val in value)), \
                "The 'pwm' field must be a set or sequence with length 4 and each value of type 'int' and each integer in [-2147483648, 2147483647]"
        self._pwm = numpy.array(value, dtype=numpy.int32)

    @builtins.property
    def raw_encoder_counts(self):
        """Message field 'raw_encoder_counts'."""
        return self._raw_encoder_counts

    @raw_encoder_counts.setter
    def raw_encoder_counts(self, value):
        if self._check_fields:
            if isinstance(value, numpy.ndarray):
                assert value.dtype == numpy.int32, \
                    "The 'raw_encoder_counts' numpy.ndarray() must have the dtype of 'numpy.int32'"
                assert value.size == 4, \
                    "The 'raw_encoder_counts' numpy.ndarray() must have a size of 4"
                self._raw_encoder_counts = value
                return
            from collections.abc import Sequence
            from collections.abc import Set
            from collections import UserList
            from collections import UserString
            assert \
                ((isinstance(value, Sequence) or
                  isinstance(value, Set) or
                  isinstance(value, UserList)) and
                 not isinstance(value, str) and
                 not isinstance(value, UserString) and
                 len(value) == 4 and
                 all(isinstance(v, int) for v in value) and
                 all(val >= -2147483648 and val < 2147483648 for val in value)), \
                "The 'raw_encoder_counts' field must be a set or sequence with length 4 and each value of type 'int' and each integer in [-2147483648, 2147483647]"
        self._raw_encoder_counts = numpy.array(value, dtype=numpy.int32)

    @builtins.property
    def signed_encoder_counts(self):
        """Message field 'signed_encoder_counts'."""
        return self._signed_encoder_counts

    @signed_encoder_counts.setter
    def signed_encoder_counts(self, value):
        if self._check_fields:
            if isinstance(value, numpy.ndarray):
                assert value.dtype == numpy.int32, \
                    "The 'signed_encoder_counts' numpy.ndarray() must have the dtype of 'numpy.int32'"
                assert value.size == 4, \
                    "The 'signed_encoder_counts' numpy.ndarray() must have a size of 4"
                self._signed_encoder_counts = value
                return
            from collections.abc import Sequence
            from collections.abc import Set
            from collections import UserList
            from collections import UserString
            assert \
                ((isinstance(value, Sequence) or
                  isinstance(value, Set) or
                  isinstance(value, UserList)) and
                 not isinstance(value, str) and
                 not isinstance(value, UserString) and
                 len(value) == 4 and
                 all(isinstance(v, int) for v in value) and
                 all(val >= -2147483648 and val < 2147483648 for val in value)), \
                "The 'signed_encoder_counts' field must be a set or sequence with length 4 and each value of type 'int' and each integer in [-2147483648, 2147483647]"
        self._signed_encoder_counts = numpy.array(value, dtype=numpy.int32)

    @builtins.property
    def raw_json(self):
        """Message field 'raw_json'."""
        return self._raw_json

    @raw_json.setter
    def raw_json(self, value):
        if self._check_fields:
            assert \
                isinstance(value, str), \
                "The 'raw_json' field must be of type 'str'"
        self._raw_json = value
