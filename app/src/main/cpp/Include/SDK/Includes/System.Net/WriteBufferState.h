#pragma once
#include <BNMIncludes.hpp>

#undef Disabled
#undef Headers
#undef Buffer
#undef Playback
namespace System {
	namespace Net {
		enum class WriteBufferState : int
		{
			Disabled = 0,
			Headers = 1,
			Buffer = 2,
			Playback = 3
		};
	}
}
