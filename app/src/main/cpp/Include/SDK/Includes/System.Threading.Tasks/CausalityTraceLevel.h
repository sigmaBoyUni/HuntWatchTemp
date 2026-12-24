#pragma once
#include <BNMIncludes.hpp>

#undef Required
#undef Important
#undef Verbose
namespace System {
	namespace Threading {
		namespace Tasks {
			enum class CausalityTraceLevel : int
			{
				Required = 0,
				Important = 1,
				Verbose = 2
			};
		}
	}
}
