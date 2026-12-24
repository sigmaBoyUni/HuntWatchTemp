#pragma once
#include <BNMIncludes.hpp>

#undef k_ELeaderboardSortMethodNone
#undef k_ELeaderboardSortMethodAscending
#undef k_ELeaderboardSortMethodDescending
namespace Viveport {
	namespace Internal {
		enum class ELeaderboardSortMethod : int
		{
			k_ELeaderboardSortMethodNone = 0,
			k_ELeaderboardSortMethodAscending = 1,
			k_ELeaderboardSortMethodDescending = 2
		};
	}
}
