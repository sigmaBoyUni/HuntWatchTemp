#pragma once
#include <BNMIncludes.hpp>

#undef Playing
#undef Paused
#undef Rewinding
#undef FastForwarding
namespace GlobalNamespace {
	enum class PlaybackState : int
	{
		Playing = 0,
		Paused = 1,
		Rewinding = 2,
		FastForwarding = 3
	};
}
