#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef WaitingForNextRelease
#undef WaitingForNextPress
namespace GlobalNamespace {
	enum class TapPhase : int
	{
		None = 0,
		WaitingForNextRelease = 1,
		WaitingForNextPress = 2
	};
}
