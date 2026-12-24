#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef Normal
#undef Invite
#undef Coordinated
#undef Deeplink
namespace Oculus {
	namespace Platform {
		enum class LaunchType : int
		{
			Unknown = 0,
			Normal = 1,
			Invite = 2,
			Coordinated = 3,
			Deeplink = 4
		};
	}
}
