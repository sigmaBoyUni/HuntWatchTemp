#pragma once
#include <BNMIncludes.hpp>

#undef Error
#undef Warn
#undef Info
#undef Debug
#undef Verbose
#undef Fatal
namespace UnityEngine {
	namespace Yoga {
		enum class YogaLogLevel : int
		{
			Error = 0,
			Warn = 1,
			Info = 2,
			Debug = 3,
			Verbose = 4,
			Fatal = 5
		};
	}
}
