#pragma once
#include <BNMIncludes.hpp>

#undef Udp
#undef Tcp
#undef WebSocket
#undef WebSocketSecure
namespace ExitGames {
	namespace Client {
		namespace Photon {
			enum class ConnectionProtocol : BNM::Types::byte
			{
				Udp = 0,
				Tcp = 1,
				WebSocket = 4,
				WebSocketSecure = 5
			};
		}
	}
}
