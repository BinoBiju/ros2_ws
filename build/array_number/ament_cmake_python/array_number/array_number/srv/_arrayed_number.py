# generated from rosidl_generator_py/resource/_idl.py.em
# with input from array_number:srv/ArrayedNumber.idl
# generated code does not contain a copyright notice


# Import statements for member types

# Member 'numbers'
import array  # noqa: E402, I100

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_ArrayedNumber_Request(type):
    """Metaclass of message 'ArrayedNumber_Request'."""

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
            module = import_type_support('array_number')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'array_number.srv.ArrayedNumber_Request')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__srv__arrayed_number__request
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__srv__arrayed_number__request
            cls._CONVERT_TO_PY = module.convert_to_py_msg__srv__arrayed_number__request
            cls._TYPE_SUPPORT = module.type_support_msg__srv__arrayed_number__request
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__srv__arrayed_number__request

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class ArrayedNumber_Request(metaclass=Metaclass_ArrayedNumber_Request):
    """Message class 'ArrayedNumber_Request'."""

    __slots__ = [
        '_numbers',
    ]

    _fields_and_field_types = {
        'numbers': 'sequence<int32>',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('int32')),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.numbers = array.array('i', kwargs.get('numbers', []))

    def __repr__(self):
        typename = self.__class__.__module__.split('.')
        typename.pop()
        typename.append(self.__class__.__name__)
        args = []
        for s, t in zip(self.__slots__, self.SLOT_TYPES):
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
                    assert fieldstr.startswith('array(')
                    prefix = "array('X', "
                    suffix = ')'
                    fieldstr = fieldstr[len(prefix):-len(suffix)]
            args.append(s[1:] + '=' + fieldstr)
        return '%s(%s)' % ('.'.join(typename), ', '.join(args))

    def __eq__(self, other):
        if not isinstance(other, self.__class__):
            return False
        if self.numbers != other.numbers:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def numbers(self):
        """Message field 'numbers'."""
        return self._numbers

    @numbers.setter
    def numbers(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'i', \
                "The 'numbers' array.array() must have the type code of 'i'"
            self._numbers = value
            return
        if __debug__:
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
                 all(isinstance(v, int) for v in value) and
                 all(val >= -2147483648 and val < 2147483648 for val in value)), \
                "The 'numbers' field must be a set or sequence and each value of type 'int' and each integer in [-2147483648, 2147483647]"
        self._numbers = array.array('i', value)


# Import statements for member types

# Member 'even_numbers'
# already imported above
# import array

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_ArrayedNumber_Response(type):
    """Metaclass of message 'ArrayedNumber_Response'."""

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
            module = import_type_support('array_number')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'array_number.srv.ArrayedNumber_Response')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__srv__arrayed_number__response
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__srv__arrayed_number__response
            cls._CONVERT_TO_PY = module.convert_to_py_msg__srv__arrayed_number__response
            cls._TYPE_SUPPORT = module.type_support_msg__srv__arrayed_number__response
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__srv__arrayed_number__response

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class ArrayedNumber_Response(metaclass=Metaclass_ArrayedNumber_Response):
    """Message class 'ArrayedNumber_Response'."""

    __slots__ = [
        '_even_numbers',
    ]

    _fields_and_field_types = {
        'even_numbers': 'sequence<int32>',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('int32')),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.even_numbers = array.array('i', kwargs.get('even_numbers', []))

    def __repr__(self):
        typename = self.__class__.__module__.split('.')
        typename.pop()
        typename.append(self.__class__.__name__)
        args = []
        for s, t in zip(self.__slots__, self.SLOT_TYPES):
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
                    assert fieldstr.startswith('array(')
                    prefix = "array('X', "
                    suffix = ')'
                    fieldstr = fieldstr[len(prefix):-len(suffix)]
            args.append(s[1:] + '=' + fieldstr)
        return '%s(%s)' % ('.'.join(typename), ', '.join(args))

    def __eq__(self, other):
        if not isinstance(other, self.__class__):
            return False
        if self.even_numbers != other.even_numbers:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def even_numbers(self):
        """Message field 'even_numbers'."""
        return self._even_numbers

    @even_numbers.setter
    def even_numbers(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'i', \
                "The 'even_numbers' array.array() must have the type code of 'i'"
            self._even_numbers = value
            return
        if __debug__:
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
                 all(isinstance(v, int) for v in value) and
                 all(val >= -2147483648 and val < 2147483648 for val in value)), \
                "The 'even_numbers' field must be a set or sequence and each value of type 'int' and each integer in [-2147483648, 2147483647]"
        self._even_numbers = array.array('i', value)


class Metaclass_ArrayedNumber(type):
    """Metaclass of service 'ArrayedNumber'."""

    _TYPE_SUPPORT = None

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('array_number')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'array_number.srv.ArrayedNumber')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._TYPE_SUPPORT = module.type_support_srv__srv__arrayed_number

            from array_number.srv import _arrayed_number
            if _arrayed_number.Metaclass_ArrayedNumber_Request._TYPE_SUPPORT is None:
                _arrayed_number.Metaclass_ArrayedNumber_Request.__import_type_support__()
            if _arrayed_number.Metaclass_ArrayedNumber_Response._TYPE_SUPPORT is None:
                _arrayed_number.Metaclass_ArrayedNumber_Response.__import_type_support__()


class ArrayedNumber(metaclass=Metaclass_ArrayedNumber):
    from array_number.srv._arrayed_number import ArrayedNumber_Request as Request
    from array_number.srv._arrayed_number import ArrayedNumber_Response as Response

    def __init__(self):
        raise NotImplementedError('Service classes can not be instantiated')
