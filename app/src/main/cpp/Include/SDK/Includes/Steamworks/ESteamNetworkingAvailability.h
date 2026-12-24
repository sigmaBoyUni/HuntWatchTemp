#pragma once
#include <BNMIncludes.hpp>

#undef k_ESteamNetworkingAvailability_CannotTry
#undef k_ESteamNetworkingAvailability_Failed
#undef k_ESteamNetworkingAvailability_Previously
#undef k_ESteamNetworkingAvailability_Retrying
#undef k_ESteamNetworkingAvailability_NeverTried
#undef k_ESteamNetworkingAvailability_Waiting
#undef k_ESteamNetworkingAvailability_Attempting
#undef k_ESteamNetworkingAvailability_Current
#undef k_ESteamNetworkingAvailability_Unknown
#undef k_ESteamNetworkingAvailability__Force32bit
namespace Steamworks {
	enum class ESteamNetworkingAvailability : int
	{
		k_ESteamNetworkingAvailability_CannotTry = -102,
		k_ESteamNetworkingAvailability_Failed = -101,
		k_ESteamNetworkingAvailability_Previously = -100,
		k_ESteamNetworkingAvailability_Retrying = -10,
		k_ESteamNetworkingAvailability_NeverTried = 1,
		k_ESteamNetworkingAvailability_Waiting = 2,
		k_ESteamNetworkingAvailability_Attempting = 3,
		k_ESteamNetworkingAvailability_Current = 100,
		k_ESteamNetworkingAvailability_Unknown = 0,
		k_ESteamNetworkingAvailability__Force32bit = 2147483647
	};
}
