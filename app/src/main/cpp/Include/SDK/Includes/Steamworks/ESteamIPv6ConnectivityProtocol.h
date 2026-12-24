#pragma once
#include <BNMIncludes.hpp>

#undef k_ESteamIPv6ConnectivityProtocol_Invalid
#undef k_ESteamIPv6ConnectivityProtocol_HTTP
#undef k_ESteamIPv6ConnectivityProtocol_UDP
namespace Steamworks {
	enum class ESteamIPv6ConnectivityProtocol : int
	{
		k_ESteamIPv6ConnectivityProtocol_Invalid = 0,
		k_ESteamIPv6ConnectivityProtocol_HTTP = 1,
		k_ESteamIPv6ConnectivityProtocol_UDP = 2
	};
}
