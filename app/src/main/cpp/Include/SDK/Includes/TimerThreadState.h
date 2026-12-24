#pragma once
#include <BNMIncludes.hpp>

#undef Idle
#undef Running
#undef Stopped
namespace GlobalNamespace {
	enum class TimerThreadState : int
	{
		Idle = 0,
		Running = 1,
		Stopped = 2
	};
}
