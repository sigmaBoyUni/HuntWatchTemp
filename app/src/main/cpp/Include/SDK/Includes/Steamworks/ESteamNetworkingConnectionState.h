#pragma once
#include <BNMIncludes.hpp>

#undef k_ESteamNetworkingConnectionState_None
#undef k_ESteamNetworkingConnectionState_Connecting
#undef k_ESteamNetworkingConnectionState_FindingRoute
#undef k_ESteamNetworkingConnectionState_Connected
#undef k_ESteamNetworkingConnectionState_ClosedByPeer
#undef k_ESteamNetworkingConnectionState_ProblemDetectedLocally
#undef k_ESteamNetworkingConnectionState_FinWait
#undef k_ESteamNetworkingConnectionState_Linger
#undef k_ESteamNetworkingConnectionState_Dead
#undef k_ESteamNetworkingConnectionState__Force32Bit
namespace Steamworks {
	enum class ESteamNetworkingConnectionState : int
	{
		k_ESteamNetworkingConnectionState_None = 0,
		k_ESteamNetworkingConnectionState_Connecting = 1,
		k_ESteamNetworkingConnectionState_FindingRoute = 2,
		k_ESteamNetworkingConnectionState_Connected = 3,
		k_ESteamNetworkingConnectionState_ClosedByPeer = 4,
		k_ESteamNetworkingConnectionState_ProblemDetectedLocally = 5,
		k_ESteamNetworkingConnectionState_FinWait = -1,
		k_ESteamNetworkingConnectionState_Linger = -2,
		k_ESteamNetworkingConnectionState_Dead = -3,
		k_ESteamNetworkingConnectionState__Force32Bit = 2147483647
	};
}
