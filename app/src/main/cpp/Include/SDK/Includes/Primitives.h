#pragma once
#include <BNMIncludes.hpp>

#undef Boolean
#undef Char
#undef SByte
#undef Byte
#undef Int16
#undef UInt16
#undef Int32
#undef UInt32
#undef Int64
#undef UInt64
#undef Single
#undef Double
#undef Decimal
#undef DateTime
#undef String
namespace GlobalNamespace {
	enum class Primitives : int
	{
		Boolean = 8,
		Char = 16,
		SByte = 32,
		Byte = 64,
		Int16 = 128,
		UInt16 = 256,
		Int32 = 512,
		UInt32 = 1024,
		Int64 = 2048,
		UInt64 = 4096,
		Single = 8192,
		Double = 16384,
		Decimal = 32768,
		DateTime = 65536,
		String = 262144
	};
}
