#pragma once
#include <BNMIncludes.hpp>

#undef Dormant
#undef InitialRise
#undef Gong
#undef Chasing
#undef Grabbing
namespace GlobalNamespace {
	enum class ChaseState : int
	{
		Dormant = 1,
		InitialRise = 2,
		Gong = 4,
		Chasing = 8,
		Grabbing = 16
	};
}
