#pragma once
#include <BNMIncludes.hpp>

#undef HandTracked
#undef InputStateValid
#undef SystemGestureInProgress
#undef DominantHand
#undef MenuPressed
namespace GlobalNamespace {
	enum class HandStatus : int
	{
		HandTracked = 1,
		InputStateValid = 2,
		SystemGestureInProgress = 64,
		DominantHand = 128,
		MenuPressed = 256
	};
}
