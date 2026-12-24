#pragma once
#include <BNMIncludes.hpp>

#undef k_ELeaderboardDataScropeAllTime
#undef k_ELeaderboardDataScropeDaily
#undef k_ELeaderboardDataScropeWeekly
#undef k_ELeaderboardDataScropeMonthly
namespace Viveport {
	namespace Internal {
		enum class ELeaderboardDataTimeRange : int
		{
			k_ELeaderboardDataScropeAllTime = 0,
			k_ELeaderboardDataScropeDaily = 1,
			k_ELeaderboardDataScropeWeekly = 2,
			k_ELeaderboardDataScropeMonthly = 3
		};
	}
}
