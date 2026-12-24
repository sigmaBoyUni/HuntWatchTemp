#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef ExceptionOnConnect
#undef DisconnectByServerLogic
#undef DisconnectByServerReasonUnknown
#undef ServerTimeout
#undef ClientTimeout
#undef Exception
#undef InvalidAuthentication
#undef MaxCcuReached
#undef InvalidRegion
#undef OperationNotAllowedInCurrentState
#undef CustomAuthenticationFailed
#undef AuthenticationTicketExpired
#undef DisconnectByClientLogic
namespace Photon {
	namespace Chat {
		enum class ChatDisconnectCause : int
		{
			None = 0,
			ExceptionOnConnect = 1,
			DisconnectByServerLogic = 2,
			DisconnectByServerReasonUnknown = 3,
			ServerTimeout = 4,
			ClientTimeout = 5,
			Exception = 6,
			InvalidAuthentication = 7,
			MaxCcuReached = 8,
			InvalidRegion = 9,
			OperationNotAllowedInCurrentState = 10,
			CustomAuthenticationFailed = 11,
			AuthenticationTicketExpired = 12,
			DisconnectByClientLogic = 13
		};
	}
}
