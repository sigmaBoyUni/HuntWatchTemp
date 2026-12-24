#pragma once
#include <BNMIncludes.hpp>

#undef k_EPersonaStateOffline
#undef k_EPersonaStateOnline
#undef k_EPersonaStateBusy
#undef k_EPersonaStateAway
#undef k_EPersonaStateSnooze
#undef k_EPersonaStateLookingToTrade
#undef k_EPersonaStateLookingToPlay
#undef k_EPersonaStateInvisible
#undef k_EPersonaStateMax
namespace Steamworks {
	enum class EPersonaState : int
	{
		k_EPersonaStateOffline = 0,
		k_EPersonaStateOnline = 1,
		k_EPersonaStateBusy = 2,
		k_EPersonaStateAway = 3,
		k_EPersonaStateSnooze = 4,
		k_EPersonaStateLookingToTrade = 5,
		k_EPersonaStateLookingToPlay = 6,
		k_EPersonaStateInvisible = 7,
		k_EPersonaStateMax = 8
	};
}
