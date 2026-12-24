#pragma once
#include <BNMIncludes.hpp>

#undef k_ELeaderboardDisplayTypeNone
#undef k_ELeaderboardDisplayTypeNumeric
#undef k_ELeaderboardDisplayTypeTimeSeconds
#undef k_ELeaderboardDisplayTypeTimeMilliSeconds
namespace Viveport {
	namespace Internal {
		enum class ELeaderboardDisplayType : int
		{
			k_ELeaderboardDisplayTypeNone = 0,
			k_ELeaderboardDisplayTypeNumeric = 1,
			k_ELeaderboardDisplayTypeTimeSeconds = 2,
			k_ELeaderboardDisplayTypeTimeMilliSeconds = 3
		};
	}
}
