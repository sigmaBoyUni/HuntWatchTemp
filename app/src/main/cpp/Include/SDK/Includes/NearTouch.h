#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef PrimaryIndexTrigger
#undef PrimaryThumbButtons
#undef SecondaryIndexTrigger
#undef SecondaryThumbButtons
#undef Any
namespace GlobalNamespace {
	enum class NearTouch : int
	{
		None = 0,
		PrimaryIndexTrigger = 1,
		PrimaryThumbButtons = 2,
		SecondaryIndexTrigger = 4,
		SecondaryThumbButtons = 8,
		Any = -1
	};
}
