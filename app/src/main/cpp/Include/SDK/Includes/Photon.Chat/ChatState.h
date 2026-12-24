#pragma once
#include <BNMIncludes.hpp>

#undef Uninitialized
#undef ConnectingToNameServer
#undef ConnectedToNameServer
#undef Authenticating
#undef Authenticated
#undef DisconnectingFromNameServer
#undef ConnectingToFrontEnd
#undef ConnectedToFrontEnd
#undef DisconnectingFromFrontEnd
#undef QueuedComingFromFrontEnd
#undef Disconnecting
#undef Disconnected
#undef ConnectWithFallbackProtocol
namespace Photon {
	namespace Chat {
		enum class ChatState : int
		{
			Uninitialized = 0,
			ConnectingToNameServer = 1,
			ConnectedToNameServer = 2,
			Authenticating = 3,
			Authenticated = 4,
			DisconnectingFromNameServer = 5,
			ConnectingToFrontEnd = 6,
			ConnectedToFrontEnd = 7,
			DisconnectingFromFrontEnd = 8,
			QueuedComingFromFrontEnd = 9,
			Disconnecting = 10,
			Disconnected = 11,
			ConnectWithFallbackProtocol = 12
		};
	}
}
