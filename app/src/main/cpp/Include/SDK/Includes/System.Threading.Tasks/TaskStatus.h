#pragma once
#include <BNMIncludes.hpp>

#undef Created
#undef WaitingForActivation
#undef WaitingToRun
#undef Running
#undef WaitingForChildrenToComplete
#undef RanToCompletion
#undef Canceled
#undef Faulted
namespace System {
	namespace Threading {
		namespace Tasks {
			enum class TaskStatus : int
			{
				Created = 0,
				WaitingForActivation = 1,
				WaitingToRun = 2,
				Running = 3,
				WaitingForChildrenToComplete = 4,
				RanToCompletion = 5,
				Canceled = 6,
				Faulted = 7
			};
		}
	}
}
