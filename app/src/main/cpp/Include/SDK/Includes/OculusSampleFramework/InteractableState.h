#pragma once
#include <BNMIncludes.hpp>

#undef Default
#undef ProximityState
#undef ContactState
#undef ActionState
namespace OculusSampleFramework {
	enum class InteractableState : int
	{
		Default = 0,
		ProximityState = 1,
		ContactState = 2,
		ActionState = 3
	};
}
