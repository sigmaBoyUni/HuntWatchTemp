#pragma once
#include <BNMIncludes.hpp>

#undef Public
#undef Friends
#undef Private
namespace PlayFab {
	namespace MultiplayerModels {
		enum class AccessPolicy : int
		{
			Public = 0,
			Friends = 1,
			Private = 2
		};
	}
}
