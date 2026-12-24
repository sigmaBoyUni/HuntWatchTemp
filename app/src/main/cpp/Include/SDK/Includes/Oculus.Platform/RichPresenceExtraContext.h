#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef None
#undef CurrentCapacity
#undef StartedAgo
#undef EndingIn
#undef LookingForAMatch
namespace Oculus {
	namespace Platform {
		enum class RichPresenceExtraContext : int
		{
			Unknown = 0,
			None = 1,
			CurrentCapacity = 2,
			StartedAgo = 3,
			EndingIn = 4,
			LookingForAMatch = 5
		};
	}
}
