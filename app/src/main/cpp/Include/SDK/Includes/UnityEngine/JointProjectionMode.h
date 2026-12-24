#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef PositionAndRotation
#undef PositionOnly
namespace UnityEngine {
	enum class JointProjectionMode : int
	{
		None = 0,
		PositionAndRotation = 1,
		PositionOnly = 2
	};
}
