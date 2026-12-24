#pragma once
#include <BNMIncludes.hpp>

#undef k_ELeaderboardDataRequestGlobal
#undef k_ELeaderboardDataRequestGlobalAroundUser
#undef k_ELeaderboardDataRequestLocal
#undef k_ELeaderboardDataRequestLocaleAroundUser
namespace Viveport {
	namespace Internal {
		enum class ELeaderboardDataRequest : int
		{
			k_ELeaderboardDataRequestGlobal = 0,
			k_ELeaderboardDataRequestGlobalAroundUser = 1,
			k_ELeaderboardDataRequestLocal = 2,
			k_ELeaderboardDataRequestLocaleAroundUser = 3
		};
	}
}
