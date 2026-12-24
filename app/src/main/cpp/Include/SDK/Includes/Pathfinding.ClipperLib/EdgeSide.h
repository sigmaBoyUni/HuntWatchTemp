#pragma once
#include <BNMIncludes.hpp>

#undef esLeft
#undef esRight
namespace Pathfinding {
	namespace ClipperLib {
		enum class EdgeSide : int
		{
			esLeft = 0,
			esRight = 1
		};
	}
}
