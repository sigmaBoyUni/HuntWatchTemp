#pragma once
#include <BNMIncludes.hpp>

#undef k_ELeaderboardDataRequestGlobal
#undef k_ELeaderboardDataRequestGlobalAroundUser
#undef k_ELeaderboardDataRequestFriends
#undef k_ELeaderboardDataRequestUsers
namespace Steamworks {
	enum class ELeaderboardDataRequest : int
	{
		k_ELeaderboardDataRequestGlobal = 0,
		k_ELeaderboardDataRequestGlobalAroundUser = 1,
		k_ELeaderboardDataRequestFriends = 2,
		k_ELeaderboardDataRequestUsers = 3
	};
}
