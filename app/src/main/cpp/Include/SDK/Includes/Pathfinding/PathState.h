#pragma once
#include <BNMIncludes.hpp>

#undef Created
#undef PathQueue
#undef Processing
#undef ReturnQueue
#undef Returned
namespace Pathfinding {
	enum class PathState : int
	{
		Created = 0,
		PathQueue = 1,
		Processing = 2,
		ReturnQueue = 3,
		Returned = 4
	};
}
