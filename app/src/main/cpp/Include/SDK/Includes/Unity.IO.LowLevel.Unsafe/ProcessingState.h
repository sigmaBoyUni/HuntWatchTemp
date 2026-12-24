#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef InQueue
#undef Reading
#undef Completed
#undef Failed
#undef Canceled
namespace Unity {
	namespace IO {
		namespace LowLevel {
			namespace Unsafe {
				enum class ProcessingState : int
				{
					Unknown = 0,
					InQueue = 1,
					Reading = 2,
					Completed = 3,
					Failed = 4,
					Canceled = 5
				};
			}
		}
	}
}
