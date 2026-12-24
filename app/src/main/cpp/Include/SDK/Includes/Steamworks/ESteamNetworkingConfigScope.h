#pragma once
#include <BNMIncludes.hpp>

#undef k_ESteamNetworkingConfig_Global
#undef k_ESteamNetworkingConfig_SocketsInterface
#undef k_ESteamNetworkingConfig_ListenSocket
#undef k_ESteamNetworkingConfig_Connection
#undef k_ESteamNetworkingConfigScope__Force32Bit
namespace Steamworks {
	enum class ESteamNetworkingConfigScope : int
	{
		k_ESteamNetworkingConfig_Global = 1,
		k_ESteamNetworkingConfig_SocketsInterface = 2,
		k_ESteamNetworkingConfig_ListenSocket = 3,
		k_ESteamNetworkingConfig_Connection = 4,
		k_ESteamNetworkingConfigScope__Force32Bit = 2147483647
	};
}
