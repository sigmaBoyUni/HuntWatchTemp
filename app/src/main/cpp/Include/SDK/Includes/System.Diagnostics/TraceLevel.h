#pragma once
#include <BNMIncludes.hpp>

#undef Off
#undef Error
#undef Warning
#undef Info
#undef Verbose
namespace System {
	namespace Diagnostics {
		enum class TraceLevel : int
		{
			Off = 0,
			Error = 1,
			Warning = 2,
			Info = 3,
			Verbose = 4
		};
	}
}
