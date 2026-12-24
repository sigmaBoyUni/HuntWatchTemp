#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Steam
#undef Facebook
#undef Xbox
#undef Psn
#undef All
namespace PlayFab {
	namespace MultiplayerModels {
		enum class ExternalFriendSources : int
		{
			None = 0,
			Steam = 1,
			Facebook = 2,
			Xbox = 3,
			Psn = 4,
			All = 5
		};
	}
}
