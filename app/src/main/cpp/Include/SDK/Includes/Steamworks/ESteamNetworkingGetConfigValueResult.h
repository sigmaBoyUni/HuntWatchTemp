#pragma once
#include <BNMIncludes.hpp>

#undef k_ESteamNetworkingGetConfigValue_BadValue
#undef k_ESteamNetworkingGetConfigValue_BadScopeObj
#undef k_ESteamNetworkingGetConfigValue_BufferTooSmall
#undef k_ESteamNetworkingGetConfigValue_OK
#undef k_ESteamNetworkingGetConfigValue_OKInherited
#undef k_ESteamNetworkingGetConfigValueResult__Force32Bit
namespace Steamworks {
	enum class ESteamNetworkingGetConfigValueResult : int
	{
		k_ESteamNetworkingGetConfigValue_BadValue = -1,
		k_ESteamNetworkingGetConfigValue_BadScopeObj = -2,
		k_ESteamNetworkingGetConfigValue_BufferTooSmall = -3,
		k_ESteamNetworkingGetConfigValue_OK = 1,
		k_ESteamNetworkingGetConfigValue_OKInherited = 2,
		k_ESteamNetworkingGetConfigValueResult__Force32Bit = 2147483647
	};
}
