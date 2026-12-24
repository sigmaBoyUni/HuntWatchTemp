#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef A
#undef B
#undef X
#undef Y
#undef LIndexTrigger
#undef LThumbstick
#undef LThumbRest
#undef LTouchpad
#undef RIndexTrigger
#undef RThumbstick
#undef RThumbRest
#undef RTouchpad
#undef Any
namespace GlobalNamespace {
	enum class RawTouch : int
	{
		None = 0,
		A = 1,
		B = 2,
		X = 256,
		Y = 512,
		LIndexTrigger = 4096,
		LThumbstick = 1024,
		LThumbRest = 2048,
		LTouchpad = 1073741824,
		RIndexTrigger = 16,
		RThumbstick = 4,
		RThumbRest = 8,
		RTouchpad = -2147483648,
		Any = -1
	};
}
