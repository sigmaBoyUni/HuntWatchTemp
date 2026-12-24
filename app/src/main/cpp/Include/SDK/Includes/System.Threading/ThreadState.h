#pragma once
#include <BNMIncludes.hpp>

#undef Running
#undef StopRequested
#undef SuspendRequested
#undef Background
#undef Unstarted
#undef Stopped
#undef WaitSleepJoin
#undef Suspended
#undef AbortRequested
#undef Aborted
namespace System {
	namespace Threading {
		enum class ThreadState : int
		{
			Running = 0,
			StopRequested = 1,
			SuspendRequested = 2,
			Background = 4,
			Unstarted = 8,
			Stopped = 16,
			WaitSleepJoin = 32,
			Suspended = 64,
			AbortRequested = 128,
			Aborted = 256
		};
	}
}
