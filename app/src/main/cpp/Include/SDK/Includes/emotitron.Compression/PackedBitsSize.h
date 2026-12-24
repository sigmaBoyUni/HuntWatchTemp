#pragma once
#include <BNMIncludes.hpp>

#undef UInt8
#undef UInt16
#undef UInt32
#undef UInt64
namespace emotitron {
	namespace Compression {
		enum class PackedBitsSize : int
		{
			UInt8 = 4,
			UInt16 = 5,
			UInt32 = 6,
			UInt64 = 7
		};
	}
}
