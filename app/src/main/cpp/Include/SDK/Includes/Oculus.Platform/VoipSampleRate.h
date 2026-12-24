#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef HZ24000
#undef HZ44100
#undef HZ48000
namespace Oculus {
	namespace Platform {
		enum class VoipSampleRate : int
		{
			Unknown = 0,
			HZ24000 = 1,
			HZ44100 = 2,
			HZ48000 = 3
		};
	}
}
