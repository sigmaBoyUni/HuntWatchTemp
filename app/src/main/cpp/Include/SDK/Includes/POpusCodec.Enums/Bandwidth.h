#pragma once
#include <BNMIncludes.hpp>

#undef Narrowband
#undef Mediumband
#undef Wideband
#undef SuperWideband
#undef Fullband
namespace POpusCodec {
	namespace Enums {
		enum class Bandwidth : int
		{
			Narrowband = 1101,
			Mediumband = 1102,
			Wideband = 1103,
			SuperWideband = 1104,
			Fullband = 1105
		};
	}
}
