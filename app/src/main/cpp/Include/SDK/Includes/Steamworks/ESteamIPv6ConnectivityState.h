#pragma once
#include <BNMIncludes.hpp>

#undef k_ESteamIPv6ConnectivityState_Unknown
#undef k_ESteamIPv6ConnectivityState_Good
#undef k_ESteamIPv6ConnectivityState_Bad
namespace Steamworks {
	enum class ESteamIPv6ConnectivityState : int
	{
		k_ESteamIPv6ConnectivityState_Unknown = 0,
		k_ESteamIPv6ConnectivityState_Good = 1,
		k_ESteamIPv6ConnectivityState_Bad = 2
	};
}
