#pragma once
#include <BNMIncludes.hpp>

#undef SolidColor
#undef G
#undef H
#undef F
#undef Penalty
#undef Areas
#undef Tags
#undef HierarchicalNode
namespace Pathfinding {
	enum class GraphDebugMode : int
	{
		SolidColor = 0,
		G = 1,
		H = 2,
		F = 3,
		Penalty = 4,
		Areas = 5,
		Tags = 6,
		HierarchicalNode = 7
	};
}
