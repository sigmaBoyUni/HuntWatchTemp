#pragma once
#include <BNMIncludes.hpp>

#undef k_ESteamPartyBeaconLocationType_Invalid
#undef k_ESteamPartyBeaconLocationType_ChatGroup
#undef k_ESteamPartyBeaconLocationType_Max
namespace Steamworks {
	enum class ESteamPartyBeaconLocationType : int
	{
		k_ESteamPartyBeaconLocationType_Invalid = 0,
		k_ESteamPartyBeaconLocationType_ChatGroup = 1,
		k_ESteamPartyBeaconLocationType_Max = 2
	};
}
