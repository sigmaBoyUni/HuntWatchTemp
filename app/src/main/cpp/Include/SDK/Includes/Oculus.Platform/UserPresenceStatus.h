#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef Online
#undef Offline
namespace Oculus {
	namespace Platform {
		enum class UserPresenceStatus : int
		{
			Unknown = 0,
			Online = 1,
			Offline = 2
		};
	}
}
