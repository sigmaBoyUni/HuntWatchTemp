#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Began
#undef Moved
#undef Ended
#undef Canceled
#undef Stationary
namespace UnityEngine {
	namespace InputSystem {
		enum class TouchPhase : int
		{
			None = 0,
			Began = 1,
			Moved = 2,
			Ended = 3,
			Canceled = 4,
			Stationary = 5
		};
	}
}
