#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef B16000
#undef B24000
#undef B32000
#undef B64000
#undef B96000
#undef B128000
namespace Oculus {
	namespace Platform {
		enum class VoipBitrate : int
		{
			Unknown = 0,
			B16000 = 1,
			B24000 = 2,
			B32000 = 3,
			B64000 = 4,
			B96000 = 5,
			B128000 = 6
		};
	}
}
