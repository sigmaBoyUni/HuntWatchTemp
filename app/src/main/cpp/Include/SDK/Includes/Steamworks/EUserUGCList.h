#pragma once
#include <BNMIncludes.hpp>

#undef k_EUserUGCList_Published
#undef k_EUserUGCList_VotedOn
#undef k_EUserUGCList_VotedUp
#undef k_EUserUGCList_VotedDown
#undef k_EUserUGCList_WillVoteLater
#undef k_EUserUGCList_Favorited
#undef k_EUserUGCList_Subscribed
#undef k_EUserUGCList_UsedOrPlayed
#undef k_EUserUGCList_Followed
namespace Steamworks {
	enum class EUserUGCList : int
	{
		k_EUserUGCList_Published = 0,
		k_EUserUGCList_VotedOn = 1,
		k_EUserUGCList_VotedUp = 2,
		k_EUserUGCList_VotedDown = 3,
		k_EUserUGCList_WillVoteLater = 4,
		k_EUserUGCList_Favorited = 5,
		k_EUserUGCList_Subscribed = 6,
		k_EUserUGCList_UsedOrPlayed = 7,
		k_EUserUGCList_Followed = 8
	};
}
