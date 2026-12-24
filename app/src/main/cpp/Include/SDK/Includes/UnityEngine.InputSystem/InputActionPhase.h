#pragma once
#include <BNMIncludes.hpp>

#undef Disabled
#undef Waiting
#undef Started
#undef Performed
#undef Canceled
namespace UnityEngine {
	namespace InputSystem {
		enum class InputActionPhase : int
		{
			Disabled = 0,
			Waiting = 1,
			Started = 2,
			Performed = 3,
			Canceled = 4
		};
	}
}
