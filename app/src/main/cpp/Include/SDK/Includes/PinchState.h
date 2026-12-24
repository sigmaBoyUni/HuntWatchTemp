#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef PinchDown
#undef PinchStay
#undef PinchUp
namespace GlobalNamespace {
	enum class PinchState : int
	{
		None = 0,
		PinchDown = 1,
		PinchStay = 2,
		PinchUp = 3
	};
}
