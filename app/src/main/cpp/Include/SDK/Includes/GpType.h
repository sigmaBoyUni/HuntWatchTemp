#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef Boolean
#undef Byte
#undef Short
#undef Float
#undef Double
#undef String
#undef Null
#undef CompressedInt
#undef CompressedLong
#undef Int1
#undef Int1_
#undef Int2
#undef Int2_
#undef L1
#undef L1_
#undef L2
#undef L2_
#undef Custom
#undef CustomTypeSlim
#undef Dictionary
#undef Hashtable
#undef ObjectArray
#undef OperationRequest
#undef OperationResponse
#undef EventData
#undef BooleanFalse
#undef BooleanTrue
#undef ShortZero
#undef IntZero
#undef LongZero
#undef FloatZero
#undef DoubleZero
#undef ByteZero
#undef Array
#undef BooleanArray
#undef ByteArray
#undef ShortArray
#undef DoubleArray
#undef FloatArray
#undef StringArray
#undef HashtableArray
#undef DictionaryArray
#undef CustomTypeArray
#undef CompressedIntArray
#undef CompressedLongArray
namespace GlobalNamespace {
	enum class GpType : BNM::Types::byte
	{
		Unknown = 0,
		Boolean = 2,
		Byte = 3,
		Short = 4,
		Float = 5,
		Double = 6,
		String = 7,
		Null = 8,
		CompressedInt = 9,
		CompressedLong = 10,
		Int1 = 11,
		Int1_ = 12,
		Int2 = 13,
		Int2_ = 14,
		L1 = 15,
		L1_ = 16,
		L2 = 17,
		L2_ = 18,
		Custom = 19,
		CustomTypeSlim = 128,
		Dictionary = 20,
		Hashtable = 21,
		ObjectArray = 23,
		OperationRequest = 24,
		OperationResponse = 25,
		EventData = 26,
		BooleanFalse = 27,
		BooleanTrue = 28,
		ShortZero = 29,
		IntZero = 30,
		LongZero = 31,
		FloatZero = 32,
		DoubleZero = 33,
		ByteZero = 34,
		Array = 64,
		BooleanArray = 66,
		ByteArray = 67,
		ShortArray = 68,
		DoubleArray = 70,
		FloatArray = 69,
		StringArray = 71,
		HashtableArray = 85,
		DictionaryArray = 84,
		CustomTypeArray = 83,
		CompressedIntArray = 73,
		CompressedLongArray = 74
	};
}
