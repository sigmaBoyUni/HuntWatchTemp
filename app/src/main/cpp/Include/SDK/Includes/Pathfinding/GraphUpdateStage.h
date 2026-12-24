#pragma once
#include <BNMIncludes.hpp>

#undef Created
#undef Pending
#undef Applied
#undef Aborted
namespace Pathfinding {
	enum class GraphUpdateStage : int
	{
		Created = 0,
		Pending = 1,
		Applied = 2,
		Aborted = 3
	};
}
