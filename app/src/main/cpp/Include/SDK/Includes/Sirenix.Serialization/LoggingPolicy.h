#pragma once
#include <BNMIncludes.hpp>

#undef LogErrors
#undef LogWarningsAndErrors
#undef Silent
namespace Sirenix {
	namespace Serialization {
		enum class LoggingPolicy : int
		{
			LogErrors = 0,
			LogWarningsAndErrors = 1,
			Silent = 2
		};
	}
}
