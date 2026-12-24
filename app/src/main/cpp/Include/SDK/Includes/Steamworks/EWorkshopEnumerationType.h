#pragma once
#include <BNMIncludes.hpp>

#undef k_EWorkshopEnumerationTypeRankedByVote
#undef k_EWorkshopEnumerationTypeRecent
#undef k_EWorkshopEnumerationTypeTrending
#undef k_EWorkshopEnumerationTypeFavoritesOfFriends
#undef k_EWorkshopEnumerationTypeVotedByFriends
#undef k_EWorkshopEnumerationTypeContentByFriends
#undef k_EWorkshopEnumerationTypeRecentFromFollowedUsers
namespace Steamworks {
	enum class EWorkshopEnumerationType : int
	{
		k_EWorkshopEnumerationTypeRankedByVote = 0,
		k_EWorkshopEnumerationTypeRecent = 1,
		k_EWorkshopEnumerationTypeTrending = 2,
		k_EWorkshopEnumerationTypeFavoritesOfFriends = 3,
		k_EWorkshopEnumerationTypeVotedByFriends = 4,
		k_EWorkshopEnumerationTypeContentByFriends = 5,
		k_EWorkshopEnumerationTypeRecentFromFollowedUsers = 6
	};
}
