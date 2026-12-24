#pragma once
#include <BNMIncludes.hpp>

#undef Connect
#undef Disconnect
#undef Exception
#undef ExceptionOnConnect
#undef ServerAddressInvalid
#undef DnsExceptionOnConnect
#undef SecurityExceptionOnConnect
#undef SendError
#undef ExceptionOnReceive
#undef TimeoutDisconnect
#undef DisconnectByServerTimeout
#undef DisconnectByServerUserLimit
#undef DisconnectByServerLogic
#undef DisconnectByServerReasonUnknown
#undef EncryptionEstablished
#undef EncryptionFailedToEstablish
namespace ExitGames {
	namespace Client {
		namespace Photon {
			enum class StatusCode : int
			{
				Connect = 1024,
				Disconnect = 1025,
				Exception = 1026,
				ExceptionOnConnect = 1023,
				ServerAddressInvalid = 1050,
				DnsExceptionOnConnect = 1051,
				SecurityExceptionOnConnect = 1022,
				SendError = 1030,
				ExceptionOnReceive = 1039,
				TimeoutDisconnect = 1040,
				DisconnectByServerTimeout = 1041,
				DisconnectByServerUserLimit = 1042,
				DisconnectByServerLogic = 1043,
				DisconnectByServerReasonUnknown = 1044,
				EncryptionEstablished = 1048,
				EncryptionFailedToEstablish = 1049
			};
		}
	}
}
