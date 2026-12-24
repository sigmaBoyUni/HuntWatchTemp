#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Friends
#undef Unknown
#undef UserIds
namespace Oculus {
	namespace Platform {
		enum class LeaderboardFilterType : int
		{
			None = 0,
			Friends = 1,
			Unknown = 2,
			UserIds = 3
		};
	}
}
