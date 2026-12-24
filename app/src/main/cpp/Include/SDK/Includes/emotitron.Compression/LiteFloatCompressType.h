#pragma once
#include <BNMIncludes.hpp>

#undef Bits2
#undef Bits3
#undef Bits4
#undef Bits5
#undef Bits6
#undef Bits7
#undef Bits8
#undef Bits9
#undef Bits10
#undef Bits12
#undef Bits14
#undef Half16
#undef Full32
namespace emotitron {
	namespace Compression {
		enum class LiteFloatCompressType : int
		{
			Bits2 = 2,
			Bits3 = 3,
			Bits4 = 4,
			Bits5 = 5,
			Bits6 = 6,
			Bits7 = 7,
			Bits8 = 8,
			Bits9 = 9,
			Bits10 = 10,
			Bits12 = 12,
			Bits14 = 14,
			Half16 = 16,
			Full32 = 32
		};
	}
}
