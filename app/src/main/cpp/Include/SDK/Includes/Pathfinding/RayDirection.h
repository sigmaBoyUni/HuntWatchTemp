#pragma once
#include <BNMIncludes.hpp>

#undef Up
#undef Down
#undef Both
namespace Pathfinding {
	enum class RayDirection : int
	{
		Up = 0,
		Down = 1,
		Both = 2
	};
}
