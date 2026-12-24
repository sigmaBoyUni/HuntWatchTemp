#pragma once
#include <BNMIncludes.hpp>

#undef ctIntersection
#undef ctUnion
#undef ctDifference
#undef ctXor
namespace Pathfinding {
	namespace ClipperLib {
		enum class ClipType : int
		{
			ctIntersection = 0,
			ctUnion = 1,
			ctDifference = 2,
			ctXor = 3
		};
	}
}
