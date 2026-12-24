#pragma once
#include <BNMIncludes.hpp>

#undef k_EItemStatistic_NumSubscriptions
#undef k_EItemStatistic_NumFavorites
#undef k_EItemStatistic_NumFollowers
#undef k_EItemStatistic_NumUniqueSubscriptions
#undef k_EItemStatistic_NumUniqueFavorites
#undef k_EItemStatistic_NumUniqueFollowers
#undef k_EItemStatistic_NumUniqueWebsiteViews
#undef k_EItemStatistic_ReportScore
#undef k_EItemStatistic_NumSecondsPlayed
#undef k_EItemStatistic_NumPlaytimeSessions
#undef k_EItemStatistic_NumComments
#undef k_EItemStatistic_NumSecondsPlayedDuringTimePeriod
#undef k_EItemStatistic_NumPlaytimeSessionsDuringTimePeriod
namespace Steamworks {
	enum class EItemStatistic : int
	{
		k_EItemStatistic_NumSubscriptions = 0,
		k_EItemStatistic_NumFavorites = 1,
		k_EItemStatistic_NumFollowers = 2,
		k_EItemStatistic_NumUniqueSubscriptions = 3,
		k_EItemStatistic_NumUniqueFavorites = 4,
		k_EItemStatistic_NumUniqueFollowers = 5,
		k_EItemStatistic_NumUniqueWebsiteViews = 6,
		k_EItemStatistic_ReportScore = 7,
		k_EItemStatistic_NumSecondsPlayed = 8,
		k_EItemStatistic_NumPlaytimeSessions = 9,
		k_EItemStatistic_NumComments = 10,
		k_EItemStatistic_NumSecondsPlayedDuringTimePeriod = 11,
		k_EItemStatistic_NumPlaytimeSessionsDuringTimePeriod = 12
	};
}
