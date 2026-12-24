#pragma once
#include <BNMIncludes.hpp>

#undef Started
#undef Completed
#undef Canceled
#undef Error
namespace Internal {
	namespace Runtime {
		namespace Augments {
			enum class AsyncStatus : int
			{
				Started = 0,
				Completed = 1,
				Canceled = 2,
				Error = 3
			};
		}
	}
}
