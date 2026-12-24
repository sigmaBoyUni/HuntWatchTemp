#pragma once
#include <BNMIncludes.hpp>

#undef k_EUGCQuery_RankedByVote
#undef k_EUGCQuery_RankedByPublicationDate
#undef k_EUGCQuery_AcceptedForGameRankedByAcceptanceDate
#undef k_EUGCQuery_RankedByTrend
#undef k_EUGCQuery_FavoritedByFriendsRankedByPublicationDate
#undef k_EUGCQuery_CreatedByFriendsRankedByPublicationDate
#undef k_EUGCQuery_RankedByNumTimesReported
#undef k_EUGCQuery_CreatedByFollowedUsersRankedByPublicationDate
#undef k_EUGCQuery_NotYetRated
#undef k_EUGCQuery_RankedByTotalVotesAsc
#undef k_EUGCQuery_RankedByVotesUp
#undef k_EUGCQuery_RankedByTextSearch
#undef k_EUGCQuery_RankedByTotalUniqueSubscriptions
#undef k_EUGCQuery_RankedByPlaytimeTrend
#undef k_EUGCQuery_RankedByTotalPlaytime
#undef k_EUGCQuery_RankedByAveragePlaytimeTrend
#undef k_EUGCQuery_RankedByLifetimeAveragePlaytime
#undef k_EUGCQuery_RankedByPlaytimeSessionsTrend
#undef k_EUGCQuery_RankedByLifetimePlaytimeSessions
namespace Steamworks {
	enum class EUGCQuery : int
	{
		k_EUGCQuery_RankedByVote = 0,
		k_EUGCQuery_RankedByPublicationDate = 1,
		k_EUGCQuery_AcceptedForGameRankedByAcceptanceDate = 2,
		k_EUGCQuery_RankedByTrend = 3,
		k_EUGCQuery_FavoritedByFriendsRankedByPublicationDate = 4,
		k_EUGCQuery_CreatedByFriendsRankedByPublicationDate = 5,
		k_EUGCQuery_RankedByNumTimesReported = 6,
		k_EUGCQuery_CreatedByFollowedUsersRankedByPublicationDate = 7,
		k_EUGCQuery_NotYetRated = 8,
		k_EUGCQuery_RankedByTotalVotesAsc = 9,
		k_EUGCQuery_RankedByVotesUp = 10,
		k_EUGCQuery_RankedByTextSearch = 11,
		k_EUGCQuery_RankedByTotalUniqueSubscriptions = 12,
		k_EUGCQuery_RankedByPlaytimeTrend = 13,
		k_EUGCQuery_RankedByTotalPlaytime = 14,
		k_EUGCQuery_RankedByAveragePlaytimeTrend = 15,
		k_EUGCQuery_RankedByLifetimeAveragePlaytime = 16,
		k_EUGCQuery_RankedByPlaytimeSessionsTrend = 17,
		k_EUGCQuery_RankedByLifetimePlaytimeSessions = 18
	};
}
