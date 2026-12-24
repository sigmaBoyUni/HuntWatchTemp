#pragma once
#include <BNMIncludes.hpp>

#undef Throw
#undef Skip
#undef Retry
#undef InvokeErrorEvent
namespace Pathfinding {
	namespace Ionic {
		namespace Zip {
			enum class ZipErrorAction : int
			{
				Throw = 0,
				Skip = 1,
				Retry = 2,
				InvokeErrorEvent = 3
			};
		}
	}
}
