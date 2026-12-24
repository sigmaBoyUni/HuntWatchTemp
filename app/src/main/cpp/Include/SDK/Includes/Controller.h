#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef LTouch
#undef RTouch
#undef Touch
#undef Remote
#undef Gamepad
#undef LHand
#undef RHand
#undef Hands
#undef Active
#undef All
namespace GlobalNamespace {
	enum class Controller : int
	{
		None = 0,
		LTouch = 1,
		RTouch = 2,
		Touch = 3,
		Remote = 4,
		Gamepad = 16,
		LHand = 32,
		RHand = 64,
		Hands = 96,
		Active = -2147483648,
		All = -1
	};
}
