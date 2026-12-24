#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef Granted
#undef Denied
#undef Blocked
namespace Oculus {
	namespace Platform {
		enum class PermissionGrantStatus : int
		{
			Unknown = 0,
			Granted = 1,
			Denied = 2,
			Blocked = 3
		};
	}
}
