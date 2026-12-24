#pragma once
#include <BNMIncludes.hpp>

#undef UInt8
#undef UInt16
#undef UInt32
#undef UInt64
namespace emotitron {
	namespace Compression {
		enum class PackedBytesSize : int
		{
			UInt8 = 1,
			UInt16 = 2,
			UInt32 = 3,
			UInt64 = 4
		};
	}
}
