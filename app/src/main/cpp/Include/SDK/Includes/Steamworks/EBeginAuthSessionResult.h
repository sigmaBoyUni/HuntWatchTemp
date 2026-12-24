#pragma once
#include <BNMIncludes.hpp>

#undef k_EBeginAuthSessionResultOK
#undef k_EBeginAuthSessionResultInvalidTicket
#undef k_EBeginAuthSessionResultDuplicateRequest
#undef k_EBeginAuthSessionResultInvalidVersion
#undef k_EBeginAuthSessionResultGameMismatch
#undef k_EBeginAuthSessionResultExpiredTicket
namespace Steamworks {
	enum class EBeginAuthSessionResult : int
	{
		k_EBeginAuthSessionResultOK = 0,
		k_EBeginAuthSessionResultInvalidTicket = 1,
		k_EBeginAuthSessionResultDuplicateRequest = 2,
		k_EBeginAuthSessionResultInvalidVersion = 3,
		k_EBeginAuthSessionResultGameMismatch = 4,
		k_EBeginAuthSessionResultExpiredTicket = 5
	};
}
