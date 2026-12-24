#pragma once
#include <BNMIncludes.hpp>

#undef PrimitiveArray_char
#undef PrimitiveArray_sbyte
#undef PrimitiveArray_short
#undef PrimitiveArray_int
#undef PrimitiveArray_long
#undef PrimitiveArray_byte
#undef PrimitiveArray_ushort
#undef PrimitiveArray_uint
#undef PrimitiveArray_ulong
#undef PrimitiveArray_decimal
#undef PrimitiveArray_bool
#undef PrimitiveArray_float
#undef PrimitiveArray_double
#undef PrimitiveArray_Guid
namespace GlobalNamespace {
	enum class PrimitiveArrayType : int
	{
		PrimitiveArray_char = 0,
		PrimitiveArray_sbyte = 1,
		PrimitiveArray_short = 2,
		PrimitiveArray_int = 3,
		PrimitiveArray_long = 4,
		PrimitiveArray_byte = 5,
		PrimitiveArray_ushort = 6,
		PrimitiveArray_uint = 7,
		PrimitiveArray_ulong = 8,
		PrimitiveArray_decimal = 9,
		PrimitiveArray_bool = 10,
		PrimitiveArray_float = 11,
		PrimitiveArray_double = 12,
		PrimitiveArray_Guid = 13
	};
}
