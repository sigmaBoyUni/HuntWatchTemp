#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef UnHelpful
#undef Helpful
namespace PlayFab {
	namespace EconomyModels {
		enum class HelpfulnessVote : int
		{
			None = 0,
			UnHelpful = 1,
			Helpful = 2
		};
	}
}
