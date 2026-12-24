#pragma once
#include <BNMIncludes.hpp>

#undef NotCalculated
#undef Error
#undef Complete
#undef Partial
namespace Pathfinding {
	enum class PathCompleteState : int
	{
		NotCalculated = 0,
		Error = 1,
		Complete = 2,
		Partial = 3
	};
}
