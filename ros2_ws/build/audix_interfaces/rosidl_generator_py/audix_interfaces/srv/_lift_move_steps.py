# generated from rosidl_generator_py/resource/_idl.py.em
# with input from audix_interfaces:srv/LiftMoveSteps.idl
# generated code does not contain a copyright notice

# This is being done at the module level and not on the instance level to avoid looking
# for the same variable multiple times on each instance. This variable is not supposed to
# change during runtime so it makes sense to only look for it once.
from os import getenv

ros_python_check_fields = getenv('ROS_PYTHON_CHECK_FIELDS', default='')


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_LiftMoveSteps_Request(type):
    """Metaclass of message 'LiftMoveSteps_Request'."""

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
                'audix_interfaces.srv.LiftMoveSteps_Request')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__srv__lift_move_steps__request
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__srv__lift_move_steps__request
            cls._CONVERT_TO_PY = module.convert_to_py_msg__srv__lift_move_steps__request
            cls._TYPE_SUPPORT = module.type_support_msg__srv__lift_move_steps__request
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__srv__lift_move_steps__request

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class LiftMoveSteps_Request(metaclass=Metaclass_LiftMoveSteps_Request):
    """Message class 'LiftMoveSteps_Request'."""

    __slots__ = [
        '_steps',
        '_direction',
        '_speed_sps',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'steps': 'int32',
        'direction': 'int8',
        'speed_sps': 'float',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('int32'),  # noqa: E501
        rosidl_parser.definition.BasicType('int8'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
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
        self.steps = kwargs.get('steps', int())
        self.direction = kwargs.get('direction', int())
        self.speed_sps = kwargs.get('speed_sps', float())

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
        if self.steps != other.steps:
            return False
        if self.direction != other.direction:
            return False
        if self.speed_sps != other.speed_sps:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def steps(self):
        """Message field 'steps'."""
        return self._steps

    @steps.setter
    def steps(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'steps' field must be of type 'int'"
            assert value >= -2147483648 and value < 2147483648, \
                "The 'steps' field must be an integer in [-2147483648, 2147483647]"
        self._steps = value

    @builtins.property
    def direction(self):
        """Message field 'direction'."""
        return self._direction

    @direction.setter
    def direction(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'direction' field must be of type 'int'"
            assert value >= -128 and value < 128, \
                "The 'direction' field must be an integer in [-128, 127]"
        self._direction = value

    @builtins.property
    def speed_sps(self):
        """Message field 'speed_sps'."""
        return self._speed_sps

    @speed_sps.setter
    def speed_sps(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'speed_sps' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'speed_sps' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._speed_sps = value


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_LiftMoveSteps_Response(type):
    """Metaclass of message 'LiftMoveSteps_Response'."""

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
                'audix_interfaces.srv.LiftMoveSteps_Response')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__srv__lift_move_steps__response
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__srv__lift_move_steps__response
            cls._CONVERT_TO_PY = module.convert_to_py_msg__srv__lift_move_steps__response
            cls._TYPE_SUPPORT = module.type_support_msg__srv__lift_move_steps__response
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__srv__lift_move_steps__response

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class LiftMoveSteps_Response(metaclass=Metaclass_LiftMoveSteps_Response):
    """Message class 'LiftMoveSteps_Response'."""

    __slots__ = [
        '_ok',
        '_message',
        '_start_position_steps',
        '_end_position_steps',
        '_delta_steps',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'ok': 'boolean',
        'message': 'string',
        'start_position_steps': 'int32',
        'end_position_steps': 'int32',
        'delta_steps': 'int32',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.BasicType('int32'),  # noqa: E501
        rosidl_parser.definition.BasicType('int32'),  # noqa: E501
        rosidl_parser.definition.BasicType('int32'),  # noqa: E501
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
        self.ok = kwargs.get('ok', bool())
        self.message = kwargs.get('message', str())
        self.start_position_steps = kwargs.get('start_position_steps', int())
        self.end_position_steps = kwargs.get('end_position_steps', int())
        self.delta_steps = kwargs.get('delta_steps', int())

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
        if self.ok != other.ok:
            return False
        if self.message != other.message:
            return False
        if self.start_position_steps != other.start_position_steps:
            return False
        if self.end_position_steps != other.end_position_steps:
            return False
        if self.delta_steps != other.delta_steps:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def ok(self):
        """Message field 'ok'."""
        return self._ok

    @ok.setter
    def ok(self, value):
        if self._check_fields:
            assert \
                isinstance(value, bool), \
                "The 'ok' field must be of type 'bool'"
        self._ok = value

    @builtins.property
    def message(self):
        """Message field 'message'."""
        return self._message

    @message.setter
    def message(self, value):
        if self._check_fields:
            assert \
                isinstance(value, str), \
                "The 'message' field must be of type 'str'"
        self._message = value

    @builtins.property
    def start_position_steps(self):
        """Message field 'start_position_steps'."""
        return self._start_position_steps

    @start_position_steps.setter
    def start_position_steps(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'start_position_steps' field must be of type 'int'"
            assert value >= -2147483648 and value < 2147483648, \
                "The 'start_position_steps' field must be an integer in [-2147483648, 2147483647]"
        self._start_position_steps = value

    @builtins.property
    def end_position_steps(self):
        """Message field 'end_position_steps'."""
        return self._end_position_steps

    @end_position_steps.setter
    def end_position_steps(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'end_position_steps' field must be of type 'int'"
            assert value >= -2147483648 and value < 2147483648, \
                "The 'end_position_steps' field must be an integer in [-2147483648, 2147483647]"
        self._end_position_steps = value

    @builtins.property
    def delta_steps(self):
        """Message field 'delta_steps'."""
        return self._delta_steps

    @delta_steps.setter
    def delta_steps(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'delta_steps' field must be of type 'int'"
            assert value >= -2147483648 and value < 2147483648, \
                "The 'delta_steps' field must be an integer in [-2147483648, 2147483647]"
        self._delta_steps = value


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_LiftMoveSteps_Event(type):
    """Metaclass of message 'LiftMoveSteps_Event'."""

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
                'audix_interfaces.srv.LiftMoveSteps_Event')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__srv__lift_move_steps__event
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__srv__lift_move_steps__event
            cls._CONVERT_TO_PY = module.convert_to_py_msg__srv__lift_move_steps__event
            cls._TYPE_SUPPORT = module.type_support_msg__srv__lift_move_steps__event
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__srv__lift_move_steps__event

            from service_msgs.msg import ServiceEventInfo
            if ServiceEventInfo.__class__._TYPE_SUPPORT is None:
                ServiceEventInfo.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class LiftMoveSteps_Event(metaclass=Metaclass_LiftMoveSteps_Event):
    """Message class 'LiftMoveSteps_Event'."""

    __slots__ = [
        '_info',
        '_request',
        '_response',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'info': 'service_msgs/ServiceEventInfo',
        'request': 'sequence<audix_interfaces/LiftMoveSteps_Request, 1>',
        'response': 'sequence<audix_interfaces/LiftMoveSteps_Response, 1>',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['service_msgs', 'msg'], 'ServiceEventInfo'),  # noqa: E501
        rosidl_parser.definition.BoundedSequence(rosidl_parser.definition.NamespacedType(['audix_interfaces', 'srv'], 'LiftMoveSteps_Request'), 1),  # noqa: E501
        rosidl_parser.definition.BoundedSequence(rosidl_parser.definition.NamespacedType(['audix_interfaces', 'srv'], 'LiftMoveSteps_Response'), 1),  # noqa: E501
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
        from service_msgs.msg import ServiceEventInfo
        self.info = kwargs.get('info', ServiceEventInfo())
        self.request = kwargs.get('request', [])
        self.response = kwargs.get('response', [])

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
        if self.info != other.info:
            return False
        if self.request != other.request:
            return False
        if self.response != other.response:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def info(self):
        """Message field 'info'."""
        return self._info

    @info.setter
    def info(self, value):
        if self._check_fields:
            from service_msgs.msg import ServiceEventInfo
            assert \
                isinstance(value, ServiceEventInfo), \
                "The 'info' field must be a sub message of type 'ServiceEventInfo'"
        self._info = value

    @builtins.property
    def request(self):
        """Message field 'request'."""
        return self._request

    @request.setter
    def request(self, value):
        if self._check_fields:
            from audix_interfaces.srv import LiftMoveSteps_Request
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
                 len(value) <= 1 and
                 all(isinstance(v, LiftMoveSteps_Request) for v in value) and
                 True), \
                "The 'request' field must be a set or sequence with length <= 1 and each value of type 'LiftMoveSteps_Request'"
        self._request = value

    @builtins.property
    def response(self):
        """Message field 'response'."""
        return self._response

    @response.setter
    def response(self, value):
        if self._check_fields:
            from audix_interfaces.srv import LiftMoveSteps_Response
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
                 len(value) <= 1 and
                 all(isinstance(v, LiftMoveSteps_Response) for v in value) and
                 True), \
                "The 'response' field must be a set or sequence with length <= 1 and each value of type 'LiftMoveSteps_Response'"
        self._response = value


class Metaclass_LiftMoveSteps(type):
    """Metaclass of service 'LiftMoveSteps'."""

    _TYPE_SUPPORT = None

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('audix_interfaces')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'audix_interfaces.srv.LiftMoveSteps')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._TYPE_SUPPORT = module.type_support_srv__srv__lift_move_steps

            from audix_interfaces.srv import _lift_move_steps
            if _lift_move_steps.Metaclass_LiftMoveSteps_Request._TYPE_SUPPORT is None:
                _lift_move_steps.Metaclass_LiftMoveSteps_Request.__import_type_support__()
            if _lift_move_steps.Metaclass_LiftMoveSteps_Response._TYPE_SUPPORT is None:
                _lift_move_steps.Metaclass_LiftMoveSteps_Response.__import_type_support__()
            if _lift_move_steps.Metaclass_LiftMoveSteps_Event._TYPE_SUPPORT is None:
                _lift_move_steps.Metaclass_LiftMoveSteps_Event.__import_type_support__()


class LiftMoveSteps(metaclass=Metaclass_LiftMoveSteps):
    from audix_interfaces.srv._lift_move_steps import LiftMoveSteps_Request as Request
    from audix_interfaces.srv._lift_move_steps import LiftMoveSteps_Response as Response
    from audix_interfaces.srv._lift_move_steps import LiftMoveSteps_Event as Event

    def __init__(self):
        raise NotImplementedError('Service classes can not be instantiated')
