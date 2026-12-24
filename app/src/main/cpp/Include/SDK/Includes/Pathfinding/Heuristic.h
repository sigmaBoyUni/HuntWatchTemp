#pragma once
#include <BNMIncludes.hpp>

#undef Manhattan
#undef DiagonalManhattan
#undef Euclidean
#undef None
namespace Pathfinding {
	enum class Heuristic : int
	{
		Manhattan = 0,
		DiagonalManhattan = 1,
		Euclidean = 2,
		None = 3
	};
}
