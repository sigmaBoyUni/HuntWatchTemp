#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef Muted
#undef Unmuted
namespace Oculus {
	namespace Platform {
		enum class VoipMuteState : int
		{
			Unknown = 0,
			Muted = 1,
			Unmuted = 2
		};
	}
}
