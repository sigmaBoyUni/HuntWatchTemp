#pragma once
#include <BNMIncludes.hpp>

#undef CW
#undef CCW
#undef Collinear
namespace Pathfinding {
	namespace Poly2Tri {
		enum class Orientation : int
		{
			CW = 0,
			CCW = 1,
			Collinear = 2
		};
	}
}
