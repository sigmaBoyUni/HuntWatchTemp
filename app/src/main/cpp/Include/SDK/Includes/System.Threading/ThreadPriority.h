#pragma once
#include <BNMIncludes.hpp>

#undef Lowest
#undef BelowNormal
#undef Normal
#undef AboveNormal
#undef Highest
namespace System {
	namespace Threading {
		enum class ThreadPriority : int
		{
			Lowest = 0,
			BelowNormal = 1,
			Normal = 2,
			AboveNormal = 3,
			Highest = 4
		};
	}
}
