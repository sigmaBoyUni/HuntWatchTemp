#pragma once
#include <BNMIncludes.hpp>

#undef Disconnected
#undef Connecting
#undef Connected
#undef Disconnecting
namespace ExitGames {
	namespace Client {
		namespace Photon {
			enum class PhotonSocketState : int
			{
				Disconnected = 0,
				Connecting = 1,
				Connected = 2,
				Disconnecting = 3
			};
		}
	}
}
