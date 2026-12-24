#pragma once
#include <BNMIncludes.hpp>

#undef LookForMe
#undef LookForMyCaller
#undef LookForMyCallersCaller
#undef LookForThread
namespace System {
	namespace Threading {
		enum class StackCrawlMark : int
		{
			LookForMe = 0,
			LookForMyCaller = 1,
			LookForMyCallersCaller = 2,
			LookForThread = 3
		};
	}
}
