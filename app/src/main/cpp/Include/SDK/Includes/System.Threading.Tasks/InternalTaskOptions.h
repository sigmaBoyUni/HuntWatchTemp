#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef InternalOptionsMask
#undef ContinuationTask
#undef PromiseTask
#undef LazyCancellation
#undef QueuedByRuntime
#undef DoNotDispose
namespace System {
	namespace Threading {
		namespace Tasks {
			enum class InternalTaskOptions : int
			{
				None = 0,
				InternalOptionsMask = 65280,
				ContinuationTask = 512,
				PromiseTask = 1024,
				LazyCancellation = 4096,
				QueuedByRuntime = 8192,
				DoNotDispose = 16384
			};
		}
	}
}
