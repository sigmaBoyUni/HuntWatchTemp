#pragma once
#include <BNMIncludes.hpp>

#undef Began
#undef Moved
#undef Stationary
#undef Ended
#undef Canceled
namespace UnityEngine {
	enum class TouchPhase : int
	{
		Began = 0,
		Moved = 1,
		Stationary = 2,
		Ended = 3,
		Canceled = 4
	};
}
