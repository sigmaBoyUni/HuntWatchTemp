#pragma once
#include <BNMIncludes.hpp>

#undef Unconstrained
#undef Constrained
#undef Polygon
namespace Pathfinding {
	namespace Poly2Tri {
		enum class TriangulationMode : int
		{
			Unconstrained = 0,
			Constrained = 1,
			Polygon = 2
		};
	}
}
