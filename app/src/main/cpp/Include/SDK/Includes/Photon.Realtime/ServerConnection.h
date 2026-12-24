#pragma once
#include <BNMIncludes.hpp>

#undef MasterServer
#undef GameServer
#undef NameServer
namespace Photon {
	namespace Realtime {
		enum class ServerConnection : int
		{
			MasterServer = 0,
			GameServer = 1,
			NameServer = 2
		};
	}
}
