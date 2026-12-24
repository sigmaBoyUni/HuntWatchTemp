#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef PreferFairness
#undef LongRunning
#undef AttachedToParent
#undef DenyChildAttach
#undef HideScheduler
#undef LazyCancellation
#undef RunContinuationsAsynchronously
#undef NotOnRanToCompletion
#undef NotOnFaulted
#undef NotOnCanceled
#undef OnlyOnRanToCompletion
#undef OnlyOnFaulted
#undef OnlyOnCanceled
#undef ExecuteSynchronously
namespace System {
	namespace Threading {
		namespace Tasks {
			enum class TaskContinuationOptions : int
			{
				None = 0,
				PreferFairness = 1,
				LongRunning = 2,
				AttachedToParent = 4,
				DenyChildAttach = 8,
				HideScheduler = 16,
				LazyCancellation = 32,
				RunContinuationsAsynchronously = 64,
				NotOnRanToCompletion = 65536,
				NotOnFaulted = 131072,
				NotOnCanceled = 262144,
				OnlyOnRanToCompletion = 393216,
				OnlyOnFaulted = 327680,
				OnlyOnCanceled = 196608,
				ExecuteSynchronously = 524288
			};
		}
	}
}
