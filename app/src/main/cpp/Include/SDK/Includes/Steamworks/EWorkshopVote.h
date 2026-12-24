#pragma once
#include <BNMIncludes.hpp>

#undef k_EWorkshopVoteUnvoted
#undef k_EWorkshopVoteFor
#undef k_EWorkshopVoteAgainst
#undef k_EWorkshopVoteLater
namespace Steamworks {
	enum class EWorkshopVote : int
	{
		k_EWorkshopVoteUnvoted = 0,
		k_EWorkshopVoteFor = 1,
		k_EWorkshopVoteAgainst = 2,
		k_EWorkshopVoteLater = 3
	};
}
