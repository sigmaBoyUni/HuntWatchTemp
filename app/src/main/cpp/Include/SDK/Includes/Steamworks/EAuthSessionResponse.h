#pragma once
#include <BNMIncludes.hpp>

#undef k_EAuthSessionResponseOK
#undef k_EAuthSessionResponseUserNotConnectedToSteam
#undef k_EAuthSessionResponseNoLicenseOrExpired
#undef k_EAuthSessionResponseVACBanned
#undef k_EAuthSessionResponseLoggedInElseWhere
#undef k_EAuthSessionResponseVACCheckTimedOut
#undef k_EAuthSessionResponseAuthTicketCanceled
#undef k_EAuthSessionResponseAuthTicketInvalidAlreadyUsed
#undef k_EAuthSessionResponseAuthTicketInvalid
#undef k_EAuthSessionResponsePublisherIssuedBan
namespace Steamworks {
	enum class EAuthSessionResponse : int
	{
		k_EAuthSessionResponseOK = 0,
		k_EAuthSessionResponseUserNotConnectedToSteam = 1,
		k_EAuthSessionResponseNoLicenseOrExpired = 2,
		k_EAuthSessionResponseVACBanned = 3,
		k_EAuthSessionResponseLoggedInElseWhere = 4,
		k_EAuthSessionResponseVACCheckTimedOut = 5,
		k_EAuthSessionResponseAuthTicketCanceled = 6,
		k_EAuthSessionResponseAuthTicketInvalidAlreadyUsed = 7,
		k_EAuthSessionResponseAuthTicketInvalid = 8,
		k_EAuthSessionResponsePublisherIssuedBan = 9
	};
}
