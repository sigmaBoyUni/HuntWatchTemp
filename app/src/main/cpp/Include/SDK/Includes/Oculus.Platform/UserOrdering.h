#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef None
#undef PresenceAlphabetical
namespace Oculus {
	namespace Platform {
		enum class UserOrdering : int
		{
			Unknown = 0,
			None = 1,
			PresenceAlphabetical = 2
		};
	}
}
