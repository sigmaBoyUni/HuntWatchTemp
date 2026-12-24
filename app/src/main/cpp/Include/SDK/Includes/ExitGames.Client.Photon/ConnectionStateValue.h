#pragma once
#include <BNMIncludes.hpp>

#undef Disconnected
#undef Connecting
#undef Connected
#undef Disconnecting
#undef AcknowledgingDisconnect
#undef Zombie
namespace ExitGames {
	namespace Client {
		namespace Photon {
			enum class ConnectionStateValue : BNM::Types::byte
			{
				Disconnected = 0,
				Connecting = 1,
				Connected = 3,
				Disconnecting = 4,
				AcknowledgingDisconnect = 5,
				Zombie = 6
			};
		}
	}
}
