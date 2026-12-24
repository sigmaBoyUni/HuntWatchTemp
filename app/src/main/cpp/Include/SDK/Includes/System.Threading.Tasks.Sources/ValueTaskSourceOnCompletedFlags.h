#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef UseSchedulingContext
#undef FlowExecutionContext
namespace System {
	namespace Threading {
		namespace Tasks {
			namespace Sources {
				enum class ValueTaskSourceOnCompletedFlags : int
				{
					None = 0,
					UseSchedulingContext = 1,
					FlowExecutionContext = 2
				};
			}
		}
	}
}
