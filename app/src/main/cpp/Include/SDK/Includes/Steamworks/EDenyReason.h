#pragma once
#include <BNMIncludes.hpp>

#undef k_EDenyInvalid
#undef k_EDenyInvalidVersion
#undef k_EDenyGeneric
#undef k_EDenyNotLoggedOn
#undef k_EDenyNoLicense
#undef k_EDenyCheater
#undef k_EDenyLoggedInElseWhere
#undef k_EDenyUnknownText
#undef k_EDenyIncompatibleAnticheat
#undef k_EDenyMemoryCorruption
#undef k_EDenyIncompatibleSoftware
#undef k_EDenySteamConnectionLost
#undef k_EDenySteamConnectionError
#undef k_EDenySteamResponseTimedOut
#undef k_EDenySteamValidationStalled
#undef k_EDenySteamOwnerLeftGuestUser
namespace Steamworks {
	enum class EDenyReason : int
	{
		k_EDenyInvalid = 0,
		k_EDenyInvalidVersion = 1,
		k_EDenyGeneric = 2,
		k_EDenyNotLoggedOn = 3,
		k_EDenyNoLicense = 4,
		k_EDenyCheater = 5,
		k_EDenyLoggedInElseWhere = 6,
		k_EDenyUnknownText = 7,
		k_EDenyIncompatibleAnticheat = 8,
		k_EDenyMemoryCorruption = 9,
		k_EDenyIncompatibleSoftware = 10,
		k_EDenySteamConnectionLost = 11,
		k_EDenySteamConnectionError = 12,
		k_EDenySteamResponseTimedOut = 13,
		k_EDenySteamValidationStalled = 14,
		k_EDenySteamOwnerLeftGuestUser = 15
	};
}
