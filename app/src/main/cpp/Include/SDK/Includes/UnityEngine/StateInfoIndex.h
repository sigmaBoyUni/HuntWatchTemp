#pragma once
#include <BNMIncludes.hpp>

#undef CurrentState
#undef NextState
#undef ExitState
#undef InterruptedState
namespace UnityEngine {
	enum class StateInfoIndex : int
	{
		CurrentState = 0,
		NextState = 1,
		ExitState = 2,
		InterruptedState = 3
	};
}
