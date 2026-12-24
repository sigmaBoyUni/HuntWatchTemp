#pragma once
#include <BNMIncludes.hpp>

#undef All
#undef Others
#undef MasterClient
#undef AllBuffered
#undef OthersBuffered
#undef AllViaServer
#undef AllBufferedViaServer
namespace Photon {
	namespace Pun {
		enum class RpcTarget : int
		{
			All = 0,
			Others = 1,
			MasterClient = 2,
			AllBuffered = 3,
			OthersBuffered = 4,
			AllViaServer = 5,
			AllBufferedViaServer = 6
		};
	}
}
