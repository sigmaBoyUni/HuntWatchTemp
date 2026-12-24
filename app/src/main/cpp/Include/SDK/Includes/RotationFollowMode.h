#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef LookAt
#undef LookAtWithWorldUp
#undef Follow
namespace GlobalNamespace {
	enum class RotationFollowMode : int
	{
		None = 0,
		LookAt = 1,
		LookAtWithWorldUp = 2,
		Follow = 3
	};
}
