#pragma once
#include <BNMIncludes.hpp>

#undef Started
#undef Completed
#undef Canceled
#undef Error
namespace System {
	namespace Threading {
		namespace Tasks {
			enum class AsyncCausalityStatus : int
			{
				Started = 0,
				Completed = 1,
				Canceled = 2,
				Error = 3
			};
		}
	}
}
