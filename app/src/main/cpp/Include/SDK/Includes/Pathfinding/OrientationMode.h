#pragma once
#include <BNMIncludes.hpp>

#undef ZAxisForward
#undef YAxisForward
namespace Pathfinding {
	enum class OrientationMode : int
	{
		ZAxisForward = 0,
		YAxisForward = 1
	};
}
