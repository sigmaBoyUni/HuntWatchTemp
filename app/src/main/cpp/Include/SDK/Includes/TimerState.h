#pragma once
#include <BNMIncludes.hpp>

#undef Ready
#undef Fired
#undef Cancelled
#undef Sentinel
namespace GlobalNamespace {
	enum class TimerState : int
	{
		Ready = 0,
		Fired = 1,
		Cancelled = 2,
		Sentinel = 3
	};
}
