#pragma once
#include <BNMIncludes.hpp>

#undef k_ESteamAPICallFailureNone
#undef k_ESteamAPICallFailureSteamGone
#undef k_ESteamAPICallFailureNetworkFailure
#undef k_ESteamAPICallFailureInvalidHandle
#undef k_ESteamAPICallFailureMismatchedCallback
namespace Steamworks {
	enum class ESteamAPICallFailure : int
	{
		k_ESteamAPICallFailureNone = -1,
		k_ESteamAPICallFailureSteamGone = 0,
		k_ESteamAPICallFailureNetworkFailure = 1,
		k_ESteamAPICallFailureInvalidHandle = 2,
		k_ESteamAPICallFailureMismatchedCallback = 3
	};
}
