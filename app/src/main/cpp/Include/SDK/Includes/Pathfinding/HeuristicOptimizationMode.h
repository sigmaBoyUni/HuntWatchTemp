#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Random
#undef RandomSpreadOut
#undef Custom
namespace Pathfinding {
	enum class HeuristicOptimizationMode : int
	{
		None = 0,
		Random = 1,
		RandomSpreadOut = 2,
		Custom = 3
	};
}
