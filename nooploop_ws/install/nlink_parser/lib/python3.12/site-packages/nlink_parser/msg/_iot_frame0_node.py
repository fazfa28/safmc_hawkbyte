# generated from rosidl_generator_py/resource/_idl.py.em
# with input from nlink_parser:msg/IotFrame0Node.idl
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


class Metaclass_IotFrame0Node(type):
    """Metaclass of message 'IotFrame0Node'."""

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
                'nlink_parser.msg.IotFrame0Node')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__iot_frame0_node
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__iot_frame0_node
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__iot_frame0_node
            cls._TYPE_SUPPORT = module.type_support_msg__msg__iot_frame0_node
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__iot_frame0_node

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class IotFrame0Node(metaclass=Metaclass_IotFrame0Node):
    """Message class 'IotFrame0Node'."""

    __slots__ = [
        '_uid',
        '_dis',
        '_aoa_angle_horizontal',
        '_aoa_angle_vertical',
        '_fp_rssi',
        '_rx_rssi',
        '_user_data',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'uid': 'uint32',
        'dis': 'float',
        'aoa_angle_horizontal': 'float',
        'aoa_angle_vertical': 'float',
        'fp_rssi': 'float',
        'rx_rssi': 'float',
        'user_data': 'string',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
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
        self.uid = kwargs.get('uid', int())
        self.dis = kwargs.get('dis', float())
        self.aoa_angle_horizontal = kwargs.get('aoa_angle_horizontal', float())
        self.aoa_angle_vertical = kwargs.get('aoa_angle_vertical', float())
        self.fp_rssi = kwargs.get('fp_rssi', float())
        self.rx_rssi = kwargs.get('rx_rssi', float())
        self.user_data = kwargs.get('user_data', str())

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
        if self.dis != other.dis:
            return False
        if self.aoa_angle_horizontal != other.aoa_angle_horizontal:
            return False
        if self.aoa_angle_vertical != other.aoa_angle_vertical:
            return False
        if self.fp_rssi != other.fp_rssi:
            return False
        if self.rx_rssi != other.rx_rssi:
            return False
        if self.user_data != other.user_data:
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
    def dis(self):
        """Message field 'dis'."""
        return self._dis

    @dis.setter
    def dis(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'dis' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'dis' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._dis = value

    @builtins.property
    def aoa_angle_horizontal(self):
        """Message field 'aoa_angle_horizontal'."""
        return self._aoa_angle_horizontal

    @aoa_angle_horizontal.setter
    def aoa_angle_horizontal(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'aoa_angle_horizontal' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'aoa_angle_horizontal' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._aoa_angle_horizontal = value

    @builtins.property
    def aoa_angle_vertical(self):
        """Message field 'aoa_angle_vertical'."""
        return self._aoa_angle_vertical

    @aoa_angle_vertical.setter
    def aoa_angle_vertical(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'aoa_angle_vertical' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'aoa_angle_vertical' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._aoa_angle_vertical = value

    @builtins.property
    def fp_rssi(self):
        """Message field 'fp_rssi'."""
        return self._fp_rssi

    @fp_rssi.setter
    def fp_rssi(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'fp_rssi' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'fp_rssi' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._fp_rssi = value

    @builtins.property
    def rx_rssi(self):
        """Message field 'rx_rssi'."""
        return self._rx_rssi

    @rx_rssi.setter
    def rx_rssi(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'rx_rssi' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'rx_rssi' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._rx_rssi = value

    @builtins.property
    def user_data(self):
        """Message field 'user_data'."""
        return self._user_data

    @user_data.setter
    def user_data(self, value):
        if self._check_fields:
            assert \
                isinstance(value, str), \
                "The 'user_data' field must be of type 'str'"
        self._user_data = value
