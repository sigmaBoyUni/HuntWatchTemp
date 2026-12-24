#pragma once
#include <BNMIncludes.hpp>

#undef k_ESteamPartyBeaconLocationDataInvalid
#undef k_ESteamPartyBeaconLocationDataName
#undef k_ESteamPartyBeaconLocationDataIconURLSmall
#undef k_ESteamPartyBeaconLocationDataIconURLMedium
#undef k_ESteamPartyBeaconLocationDataIconURLLarge
namespace Steamworks {
	enum class ESteamPartyBeaconLocationData : int
	{
		k_ESteamPartyBeaconLocationDataInvalid = 0,
		k_ESteamPartyBeaconLocationDataName = 1,
		k_ESteamPartyBeaconLocationDataIconURLSmall = 2,
		k_ESteamPartyBeaconLocationDataIconURLMedium = 3,
		k_ESteamPartyBeaconLocationDataIconURLLarge = 4
	};
}
