#pragma once
#include <BNMIncludes.hpp>

#undef AudioPlayback_Undefined
#undef AudioPlayback_Playing
#undef AudioPlayback_Paused
#undef AudioPlayback_Idle
namespace Steamworks {
	enum class AudioPlayback_Status : int
	{
		AudioPlayback_Undefined = 0,
		AudioPlayback_Playing = 1,
		AudioPlayback_Paused = 2,
		AudioPlayback_Idle = 3
	};
}
