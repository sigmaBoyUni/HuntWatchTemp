#pragma once
#include <BNMIncludes.hpp>

#undef CapacitiveButtonForAimAndTeleport
#undef SeparateButtonsForAimAndTeleport
#undef ThumbstickTeleport
#undef ThumbstickTeleportForwardBackOnly
namespace GlobalNamespace {
	enum class InputModes : int
	{
		CapacitiveButtonForAimAndTeleport = 0,
		SeparateButtonsForAimAndTeleport = 1,
		ThumbstickTeleport = 2,
		ThumbstickTeleportForwardBackOnly = 3
	};
}
