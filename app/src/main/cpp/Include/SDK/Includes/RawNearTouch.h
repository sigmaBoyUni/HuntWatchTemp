#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef LIndexTrigger
#undef LThumbButtons
#undef RIndexTrigger
#undef RThumbButtons
#undef Any
namespace GlobalNamespace {
	enum class RawNearTouch : int
	{
		None = 0,
		LIndexTrigger = 1,
		LThumbButtons = 2,
		RIndexTrigger = 4,
		RThumbButtons = 8,
		Any = -1
	};
}
