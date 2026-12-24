#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef Unavailable
#undef Suppressed
#undef Active
namespace Oculus {
	namespace Platform {
		enum class SystemVoipStatus : int
		{
			Unknown = 0,
			Unavailable = 1,
			Suppressed = 2,
			Active = 3
		};
	}
}
