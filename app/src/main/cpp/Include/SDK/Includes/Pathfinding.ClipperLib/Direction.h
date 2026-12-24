#pragma once
#include <BNMIncludes.hpp>

#undef dRightToLeft
#undef dLeftToRight
namespace Pathfinding {
	namespace ClipperLib {
		enum class Direction : int
		{
			dRightToLeft = 0,
			dLeftToRight = 1
		};
	}
}
