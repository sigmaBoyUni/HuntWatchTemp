#pragma once
#include <BNMIncludes.hpp>

#undef PackSigned
#undef PackUnsigned
#undef Range
namespace emotitron {
	namespace Compression {
		enum class LiteIntCompressType : int
		{
			PackSigned = 0,
			PackUnsigned = 1,
			Range = 2
		};
	}
}
