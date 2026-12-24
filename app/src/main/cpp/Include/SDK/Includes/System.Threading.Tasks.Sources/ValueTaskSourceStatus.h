#pragma once
#include <BNMIncludes.hpp>

#undef Pending
#undef Succeeded
#undef Faulted
#undef Canceled
namespace System {
	namespace Threading {
		namespace Tasks {
			namespace Sources {
				enum class ValueTaskSourceStatus : int
				{
					Pending = 0,
					Succeeded = 1,
					Faulted = 2,
					Canceled = 3
				};
			}
		}
	}
}
