#pragma once
#include <BNMIncludes.hpp>

#undef VT_EMPTY
#undef VT_NULL
#undef VT_I2
#undef VT_I4
#undef VT_R4
#undef VT_R8
#undef VT_CY
#undef VT_DATE
#undef VT_BSTR
#undef VT_DISPATCH
#undef VT_ERROR
#undef VT_BOOL
#undef VT_VARIANT
#undef VT_UNKNOWN
#undef VT_DECIMAL
#undef VT_I1
#undef VT_UI1
#undef VT_UI2
#undef VT_UI4
#undef VT_I8
#undef VT_UI8
#undef VT_INT
#undef VT_UINT
#undef VT_VOID
#undef VT_HRESULT
#undef VT_PTR
#undef VT_SAFEARRAY
#undef VT_CARRAY
#undef VT_USERDEFINED
#undef VT_LPSTR
#undef VT_LPWSTR
#undef VT_RECORD
#undef VT_FILETIME
#undef VT_BLOB
#undef VT_STREAM
#undef VT_STORAGE
#undef VT_STREAMED_OBJECT
#undef VT_STORED_OBJECT
#undef VT_BLOB_OBJECT
#undef VT_CF
#undef VT_CLSID
#undef VT_VECTOR
#undef VT_ARRAY
#undef VT_BYREF
namespace System {
	namespace Runtime {
		namespace InteropServices {
			enum class VarEnum : int
			{
				VT_EMPTY = 0,
				VT_NULL = 1,
				VT_I2 = 2,
				VT_I4 = 3,
				VT_R4 = 4,
				VT_R8 = 5,
				VT_CY = 6,
				VT_DATE = 7,
				VT_BSTR = 8,
				VT_DISPATCH = 9,
				VT_ERROR = 10,
				VT_BOOL = 11,
				VT_VARIANT = 12,
				VT_UNKNOWN = 13,
				VT_DECIMAL = 14,
				VT_I1 = 16,
				VT_UI1 = 17,
				VT_UI2 = 18,
				VT_UI4 = 19,
				VT_I8 = 20,
				VT_UI8 = 21,
				VT_INT = 22,
				VT_UINT = 23,
				VT_VOID = 24,
				VT_HRESULT = 25,
				VT_PTR = 26,
				VT_SAFEARRAY = 27,
				VT_CARRAY = 28,
				VT_USERDEFINED = 29,
				VT_LPSTR = 30,
				VT_LPWSTR = 31,
				VT_RECORD = 36,
				VT_FILETIME = 64,
				VT_BLOB = 65,
				VT_STREAM = 66,
				VT_STORAGE = 67,
				VT_STREAMED_OBJECT = 68,
				VT_STORED_OBJECT = 69,
				VT_BLOB_OBJECT = 70,
				VT_CF = 71,
				VT_CLSID = 72,
				VT_VECTOR = 4096,
				VT_ARRAY = 8192,
				VT_BYREF = 16384
			};
		}
	}
}
