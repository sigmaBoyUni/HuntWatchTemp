#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef MicrophoneOn
#undef MicrophoneOff
namespace Oculus {
	namespace Platform {
		enum class LivestreamingMicrophoneStatus : int
		{
			Unknown = 0,
			MicrophoneOn = 1,
			MicrophoneOff = 2
		};
	}
}
