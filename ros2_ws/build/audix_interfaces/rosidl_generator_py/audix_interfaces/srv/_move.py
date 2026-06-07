# generated from rosidl_generator_py/resource/_idl.py.em
# with input from audix_interfaces:srv/Move.idl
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


class Metaclass_Move_Request(type):
    """Metaclass of message 'Move_Request'."""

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
                'audix_interfaces.srv.Move_Request')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__srv__move__request
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__srv__move__request
            cls._CONVERT_TO_PY = module.convert_to_py_msg__srv__move__request
            cls._TYPE_SUPPORT = module.type_support_msg__srv__move__request
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__srv__move__request

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class Move_Request(metaclass=Metaclass_Move_Request):
    """Message class 'Move_Request'."""

    __slots__ = [
        '_angle_deg',
        '_distance_m',
        '_heading_deg',
        '_timeout_s',
        '_wait_for_done',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'angle_deg': 'float',
        'distance_m': 'float',
        'heading_deg': 'float',
        'timeout_s': 'float',
        'wait_for_done': 'boolean',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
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
        self.angle_deg = kwargs.get('angle_deg', float())
        self.distance_m = kwargs.get('distance_m', float())
        self.heading_deg = kwargs.get('heading_deg', float())
        self.timeout_s = kwargs.get('timeout_s', float())
        self.wait_for_done = kwargs.get('wait_for_done', bool())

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
        if self.angle_deg != other.angle_deg:
            return False
        if self.distance_m != other.distance_m:
            return False
        if self.heading_deg != other.heading_deg:
            return False
        if self.timeout_s != other.timeout_s:
            return False
        if self.wait_for_done != other.wait_for_done:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def angle_deg(self):
        """Message field 'angle_deg'."""
        return self._angle_deg

    @angle_deg.setter
    def angle_deg(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'angle_deg' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'angle_deg' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._angle_deg = value

    @builtins.property
    def distance_m(self):
        """Message field 'distance_m'."""
        return self._distance_m

    @distance_m.setter
    def distance_m(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'distance_m' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'distance_m' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._distance_m = value

    @builtins.property
    def heading_deg(self):
        """Message field 'heading_deg'."""
        return self._heading_deg

    @heading_deg.setter
    def heading_deg(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'heading_deg' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'heading_deg' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._heading_deg = value

    @builtins.property
    def timeout_s(self):
        """Message field 'timeout_s'."""
        return self._timeout_s

    @timeout_s.setter
    def timeout_s(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'timeout_s' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'timeout_s' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._timeout_s = value

    @builtins.property
    def wait_for_done(self):
        """Message field 'wait_for_done'."""
        return self._wait_for_done

    @wait_for_done.setter
    def wait_for_done(self, value):
        if self._check_fields:
            assert \
                isinstance(value, bool), \
                "The 'wait_for_done' field must be of type 'bool'"
        self._wait_for_done = value


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import math

# already imported above
# import rosidl_parser.definition


class Metaclass_Move_Response(type):
    """Metaclass of message 'Move_Response'."""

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
                'audix_interfaces.srv.Move_Response')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__srv__move__response
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__srv__move__response
            cls._CONVERT_TO_PY = module.convert_to_py_msg__srv__move__response
            cls._TYPE_SUPPORT = module.type_support_msg__srv__move__response
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__srv__move__response

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class Move_Response(metaclass=Metaclass_Move_Response):
    """Message class 'Move_Response'."""

    __slots__ = [
        '_ok',
        '_result',
        '_message',
        '_forward_cm',
        '_strafe_cm',
        '_heading_deg',
        '_raw_json',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'ok': 'boolean',
        'result': 'string',
        'message': 'string',
        'forward_cm': 'float',
        'strafe_cm': 'float',
        'heading_deg': 'float',
        'raw_json': 'string',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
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
        self.ok = kwargs.get('ok', bool())
        self.result = kwargs.get('result', str())
        self.message = kwargs.get('message', str())
        self.forward_cm = kwargs.get('forward_cm', float())
        self.strafe_cm = kwargs.get('strafe_cm', float())
        self.heading_deg = kwargs.get('heading_deg', float())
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
        if self.ok != other.ok:
            return False
        if self.result != other.result:
            return False
        if self.message != other.message:
            return False
        if self.forward_cm != other.forward_cm:
            return False
        if self.strafe_cm != other.strafe_cm:
            return False
        if self.heading_deg != other.heading_deg:
            return False
        if self.raw_json != other.raw_json:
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
    def result(self):
        """Message field 'result'."""
        return self._result

    @result.setter
    def result(self, value):
        if self._check_fields:
            assert \
                isinstance(value, str), \
                "The 'result' field must be of type 'str'"
        self._result = value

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
    def heading_deg(self):
        """Message field 'heading_deg'."""
        return self._heading_deg

    @heading_deg.setter
    def heading_deg(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'heading_deg' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'heading_deg' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._heading_deg = value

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


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_Move_Event(type):
    """Metaclass of message 'Move_Event'."""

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
                'audix_interfaces.srv.Move_Event')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__srv__move__event
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__srv__move__event
            cls._CONVERT_TO_PY = module.convert_to_py_msg__srv__move__event
            cls._TYPE_SUPPORT = module.type_support_msg__srv__move__event
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__srv__move__event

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


class Move_Event(metaclass=Metaclass_Move_Event):
    """Message class 'Move_Event'."""

    __slots__ = [
        '_info',
        '_request',
        '_response',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'info': 'service_msgs/ServiceEventInfo',
        'request': 'sequence<audix_interfaces/Move_Request, 1>',
        'response': 'sequence<audix_interfaces/Move_Response, 1>',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['service_msgs', 'msg'], 'ServiceEventInfo'),  # noqa: E501
        rosidl_parser.definition.BoundedSequence(rosidl_parser.definition.NamespacedType(['audix_interfaces', 'srv'], 'Move_Request'), 1),  # noqa: E501
        rosidl_parser.definition.BoundedSequence(rosidl_parser.definition.NamespacedType(['audix_interfaces', 'srv'], 'Move_Response'), 1),  # noqa: E501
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
            from audix_interfaces.srv import Move_Request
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
                 all(isinstance(v, Move_Request) for v in value) and
                 True), \
                "The 'request' field must be a set or sequence with length <= 1 and each value of type 'Move_Request'"
        self._request = value

    @builtins.property
    def response(self):
        """Message field 'response'."""
        return self._response

    @response.setter
    def response(self, value):
        if self._check_fields:
            from audix_interfaces.srv import Move_Response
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
                 all(isinstance(v, Move_Response) for v in value) and
                 True), \
                "The 'response' field must be a set or sequence with length <= 1 and each value of type 'Move_Response'"
        self._response = value


class Metaclass_Move(type):
    """Metaclass of service 'Move'."""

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
                'audix_interfaces.srv.Move')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._TYPE_SUPPORT = module.type_support_srv__srv__move

            from audix_interfaces.srv import _move
            if _move.Metaclass_Move_Request._TYPE_SUPPORT is None:
                _move.Metaclass_Move_Request.__import_type_support__()
            if _move.Metaclass_Move_Response._TYPE_SUPPORT is None:
                _move.Metaclass_Move_Response.__import_type_support__()
            if _move.Metaclass_Move_Event._TYPE_SUPPORT is None:
                _move.Metaclass_Move_Event.__import_type_support__()


class Move(metaclass=Metaclass_Move):
    from audix_interfaces.srv._move import Move_Request as Request
    from audix_interfaces.srv._move import Move_Response as Response
    from audix_interfaces.srv._move import Move_Event as Event

    def __init__(self):
        raise NotImplementedError('Service classes can not be instantiated')
