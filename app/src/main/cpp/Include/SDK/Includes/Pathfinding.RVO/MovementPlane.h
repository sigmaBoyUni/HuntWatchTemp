#pragma once
#include <BNMIncludes.hpp>

#undef XZ
#undef XY
namespace Pathfinding {
	namespace RVO {
		enum class MovementPlane : int
		{
			XZ = 0,
			XY = 1
		};
	}
}
