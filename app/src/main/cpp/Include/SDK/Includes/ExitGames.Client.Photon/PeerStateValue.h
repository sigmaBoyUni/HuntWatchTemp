#pragma once
#include <BNMIncludes.hpp>

#undef Disconnected
#undef Connecting
#undef InitializingApplication
#undef Connected
#undef Disconnecting
namespace ExitGames {
	namespace Client {
		namespace Photon {
			enum class PeerStateValue : BNM::Types::byte
			{
				Disconnected = 0,
				Connecting = 1,
				InitializingApplication = 10,
				Connected = 3,
				Disconnecting = 4
			};
		}
	}
}
