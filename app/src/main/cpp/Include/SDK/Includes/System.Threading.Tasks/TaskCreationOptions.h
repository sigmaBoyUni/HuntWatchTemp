#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef PreferFairness
#undef LongRunning
#undef AttachedToParent
#undef DenyChildAttach
#undef HideScheduler
#undef RunContinuationsAsynchronously
namespace System {
	namespace Threading {
		namespace Tasks {
			enum class TaskCreationOptions : int
			{
				None = 0,
				PreferFairness = 1,
				LongRunning = 2,
				AttachedToParent = 4,
				DenyChildAttach = 8,
				HideScheduler = 16,
				RunContinuationsAsynchronously = 64
			};
		}
	}
}
