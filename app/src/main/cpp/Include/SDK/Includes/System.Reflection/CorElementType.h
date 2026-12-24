#pragma once
#include <BNMIncludes.hpp>

#undef End
#undef Void
#undef Boolean
#undef Char
#undef I1
#undef U1
#undef I2
#undef U2
#undef I4
#undef U4
#undef I8
#undef U8
#undef R4
#undef R8
#undef String
#undef Ptr
#undef ByRef
#undef ValueType
#undef Class
#undef Var
#undef Array
#undef GenericInst
#undef TypedByRef
#undef I
#undef U
#undef FnPtr
#undef Object
#undef SzArray
#undef MVar
#undef CModReqd
#undef CModOpt
#undef Internal
#undef Max
#undef Modifier
#undef Sentinel
#undef Pinned
#undef ELEMENT_TYPE_END
#undef ELEMENT_TYPE_VOID
#undef ELEMENT_TYPE_BOOLEAN
#undef ELEMENT_TYPE_CHAR
#undef ELEMENT_TYPE_I1
#undef ELEMENT_TYPE_U1
#undef ELEMENT_TYPE_I2
#undef ELEMENT_TYPE_U2
#undef ELEMENT_TYPE_I4
#undef ELEMENT_TYPE_U4
#undef ELEMENT_TYPE_I8
#undef ELEMENT_TYPE_U8
#undef ELEMENT_TYPE_R4
#undef ELEMENT_TYPE_R8
#undef ELEMENT_TYPE_STRING
#undef ELEMENT_TYPE_PTR
#undef ELEMENT_TYPE_BYREF
#undef ELEMENT_TYPE_VALUETYPE
#undef ELEMENT_TYPE_CLASS
#undef ELEMENT_TYPE_VAR
#undef ELEMENT_TYPE_ARRAY
#undef ELEMENT_TYPE_GENERICINST
#undef ELEMENT_TYPE_TYPEDBYREF
#undef ELEMENT_TYPE_I
#undef ELEMENT_TYPE_U
#undef ELEMENT_TYPE_FNPTR
#undef ELEMENT_TYPE_OBJECT
#undef ELEMENT_TYPE_SZARRAY
#undef ELEMENT_TYPE_MVAR
#undef ELEMENT_TYPE_CMOD_REQD
#undef ELEMENT_TYPE_CMOD_OPT
#undef ELEMENT_TYPE_INTERNAL
#undef ELEMENT_TYPE_MAX
#undef ELEMENT_TYPE_MODIFIER
#undef ELEMENT_TYPE_SENTINEL
#undef ELEMENT_TYPE_PINNED
namespace System {
	namespace Reflection {
		enum class CorElementType : BNM::Types::byte
		{
			End = 0,
			Void = 1,
			Boolean = 2,
			Char = 3,
			I1 = 4,
			U1 = 5,
			I2 = 6,
			U2 = 7,
			I4 = 8,
			U4 = 9,
			I8 = 10,
			U8 = 11,
			R4 = 12,
			R8 = 13,
			String = 14,
			Ptr = 15,
			ByRef = 16,
			ValueType = 17,
			Class = 18,
			Var = 19,
			Array = 20,
			GenericInst = 21,
			TypedByRef = 22,
			I = 24,
			U = 25,
			FnPtr = 27,
			Object = 28,
			SzArray = 29,
			MVar = 30,
			CModReqd = 31,
			CModOpt = 32,
			Internal = 33,
			Max = 34,
			Modifier = 64,
			Sentinel = 65,
			Pinned = 69,
			ELEMENT_TYPE_END = 0,
			ELEMENT_TYPE_VOID = 1,
			ELEMENT_TYPE_BOOLEAN = 2,
			ELEMENT_TYPE_CHAR = 3,
			ELEMENT_TYPE_I1 = 4,
			ELEMENT_TYPE_U1 = 5,
			ELEMENT_TYPE_I2 = 6,
			ELEMENT_TYPE_U2 = 7,
			ELEMENT_TYPE_I4 = 8,
			ELEMENT_TYPE_U4 = 9,
			ELEMENT_TYPE_I8 = 10,
			ELEMENT_TYPE_U8 = 11,
			ELEMENT_TYPE_R4 = 12,
			ELEMENT_TYPE_R8 = 13,
			ELEMENT_TYPE_STRING = 14,
			ELEMENT_TYPE_PTR = 15,
			ELEMENT_TYPE_BYREF = 16,
			ELEMENT_TYPE_VALUETYPE = 17,
			ELEMENT_TYPE_CLASS = 18,
			ELEMENT_TYPE_VAR = 19,
			ELEMENT_TYPE_ARRAY = 20,
			ELEMENT_TYPE_GENERICINST = 21,
			ELEMENT_TYPE_TYPEDBYREF = 22,
			ELEMENT_TYPE_I = 24,
			ELEMENT_TYPE_U = 25,
			ELEMENT_TYPE_FNPTR = 27,
			ELEMENT_TYPE_OBJECT = 28,
			ELEMENT_TYPE_SZARRAY = 29,
			ELEMENT_TYPE_MVAR = 30,
			ELEMENT_TYPE_CMOD_REQD = 31,
			ELEMENT_TYPE_CMOD_OPT = 32,
			ELEMENT_TYPE_INTERNAL = 33,
			ELEMENT_TYPE_MAX = 34,
			ELEMENT_TYPE_MODIFIER = 64,
			ELEMENT_TYPE_SENTINEL = 65,
			ELEMENT_TYPE_PINNED = 69
		};
	}
}
