#pragma once
#include <BNMIncludes.hpp>

#undef k_ESteamNetworkingIdentityType_Invalid
#undef k_ESteamNetworkingIdentityType_SteamID
#undef k_ESteamNetworkingIdentityType_IPAddress
#undef k_ESteamNetworkingIdentityType_GenericString
#undef k_ESteamNetworkingIdentityType_GenericBytes
#undef k_ESteamNetworkingIdentityType_UnknownType
#undef k_ESteamNetworkingIdentityType__Force32bit
namespace Steamworks {
	enum class ESteamNetworkingIdentityType : int
	{
		k_ESteamNetworkingIdentityType_Invalid = 0,
		k_ESteamNetworkingIdentityType_SteamID = 16,
		k_ESteamNetworkingIdentityType_IPAddress = 1,
		k_ESteamNetworkingIdentityType_GenericString = 2,
		k_ESteamNetworkingIdentityType_GenericBytes = 3,
		k_ESteamNetworkingIdentityType_UnknownType = 4,
		k_ESteamNetworkingIdentityType__Force32bit = 2147483647
	};
}
