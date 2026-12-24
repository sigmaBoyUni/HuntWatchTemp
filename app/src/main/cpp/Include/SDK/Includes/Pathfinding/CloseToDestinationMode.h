#pragma once
#include <BNMIncludes.hpp>

#undef Stop
#undef ContinueToExactDestination
namespace Pathfinding {
	enum class CloseToDestinationMode : int
	{
		Stop = 0,
		ContinueToExactDestination = 1
	};
}
