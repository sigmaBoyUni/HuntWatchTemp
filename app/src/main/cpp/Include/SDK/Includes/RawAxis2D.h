#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef LThumbstick
#undef LTouchpad
#undef RThumbstick
#undef RTouchpad
#undef Any
namespace GlobalNamespace {
	enum class RawAxis2D : int
	{
		None = 0,
		LThumbstick = 1,
		LTouchpad = 4,
		RThumbstick = 2,
		RTouchpad = 8,
		Any = -1
	};
}
