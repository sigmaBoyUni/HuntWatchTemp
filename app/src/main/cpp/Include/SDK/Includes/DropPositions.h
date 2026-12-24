#pragma once
#include <BNMIncludes.hpp>

#undef LeftArm
#undef RightArm
#undef Chest
#undef LeftBack
#undef RightBack
#undef MaxDropPostions
#undef All
#undef None
namespace GlobalNamespace {
	enum class DropPositions : int
	{
		LeftArm = 1,
		RightArm = 2,
		Chest = 4,
		LeftBack = 8,
		RightBack = 16,
		MaxDropPostions = 5,
		All = 31,
		None = 0
	};
}
