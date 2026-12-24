#pragma once
#include <BNMIncludes.hpp>

#undef Unlocked
#undef Locked
namespace PlayFab {
	namespace MultiplayerModels {
		enum class MembershipLock : int
		{
			Unlocked = 0,
			Locked = 1
		};
	}
}
