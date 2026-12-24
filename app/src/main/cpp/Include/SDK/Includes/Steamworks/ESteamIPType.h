#pragma once
#include <BNMIncludes.hpp>

#undef k_ESteamIPTypeIPv4
#undef k_ESteamIPTypeIPv6
namespace Steamworks {
	enum class ESteamIPType : int
	{
		k_ESteamIPTypeIPv4 = 0,
		k_ESteamIPTypeIPv6 = 1
	};
}
