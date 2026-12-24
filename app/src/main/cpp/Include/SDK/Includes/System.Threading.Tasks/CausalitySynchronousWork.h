#pragma once
#include <BNMIncludes.hpp>

#undef CompletionNotification
#undef ProgressNotification
#undef Execution
namespace System {
	namespace Threading {
		namespace Tasks {
			enum class CausalitySynchronousWork : int
			{
				CompletionNotification = 0,
				ProgressNotification = 1,
				Execution = 2
			};
		}
	}
}
