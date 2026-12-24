#pragma once
#include <BNMIncludes.hpp>

#undef Grid
#undef IsometricGrid
#undef Hexagonal
#undef Advanced
namespace Pathfinding {
	enum class InspectorGridMode : int
	{
		Grid = 0,
		IsometricGrid = 1,
		Hexagonal = 2,
		Advanced = 3
	};
}
