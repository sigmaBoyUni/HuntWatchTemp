#pragma once
#include <BNMIncludes.hpp>

#undef LogAlways
#undef Critical
#undef Error
#undef Warning
#undef Informational
#undef Verbose
namespace System {
	namespace Diagnostics {
		namespace Tracing {
			enum class EventLevel : int
			{
				LogAlways = 0,
				Critical = 1,
				Error = 2,
				Warning = 3,
				Informational = 4,
				Verbose = 5
			};
		}
	}
}
