# generated from rosidl_generator_py/resource/_idl.py.em
# with input from nlink_parser:msg/IotFrame0.idl
# generated code does not contain a copyright notice

# This is being done at the module level and not on the instance level to avoid looking
# for the same variable multiple times on each instance. This variable is not supposed to
# change during runtime so it makes sense to only look for it once.
from os import getenv

ros_python_check_fields = getenv('ROS_PYTHON_CHECK_FIELDS', default='')


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_IotFrame0(type):
    """Metaclass of message 'IotFrame0'."""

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
            module = import_type_support('nlink_parser')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'nlink_parser.msg.IotFrame0')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__iot_frame0
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__iot_frame0
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__iot_frame0
            cls._TYPE_SUPPORT = module.type_support_msg__msg__iot_frame0
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__iot_frame0

            from nlink_parser.msg import IotFrame0Node
            if IotFrame0Node.__class__._TYPE_SUPPORT is None:
                IotFrame0Node.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class IotFrame0(metaclass=Metaclass_IotFrame0):
    """Message class 'IotFrame0'."""

    __slots__ = [
        '_uid',
        '_system_time',
        '_io_status',
        '_nodes',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'uid': 'uint32',
        'system_time': 'uint32',
        'io_status': 'uint8',
        'nodes': 'sequence<nlink_parser/IotFrame0Node>',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.NamespacedType(['nlink_parser', 'msg'], 'IotFrame0Node')),  # noqa: E501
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
        self.uid = kwargs.get('uid', int())
        self.system_time = kwargs.get('system_time', int())
        self.io_status = kwargs.get('io_status', int())
        self.nodes = kwargs.get('nodes', [])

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
        if self.uid != other.uid:
            return False
        if self.system_time != other.system_time:
            return False
        if self.io_status != other.io_status:
            return False
        if self.nodes != other.nodes:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def uid(self):
        """Message field 'uid'."""
        return self._uid

    @uid.setter
    def uid(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'uid' field must be of type 'int'"
            assert value >= 0 and value < 4294967296, \
                "The 'uid' field must be an unsigned integer in [0, 4294967295]"
        self._uid = value

    @builtins.property
    def system_time(self):
        """Message field 'system_time'."""
        return self._system_time

    @system_time.setter
    def system_time(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'system_time' field must be of type 'int'"
            assert value >= 0 and value < 4294967296, \
                "The 'system_time' field must be an unsigned integer in [0, 4294967295]"
        self._system_time = value

    @builtins.property
    def io_status(self):
        """Message field 'io_status'."""
        return self._io_status

    @io_status.setter
    def io_status(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'io_status' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'io_status' field must be an unsigned integer in [0, 255]"
        self._io_status = value

    @builtins.property
    def nodes(self):
        """Message field 'nodes'."""
        return self._nodes

    @nodes.setter
    def nodes(self, value):
        if self._check_fields:
            from nlink_parser.msg import IotFrame0Node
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
                 all(isinstance(v, IotFrame0Node) for v in value) and
                 True), \
                "The 'nodes' field must be a set or sequence and each value of type 'IotFrame0Node'"
        self._nodes = value
