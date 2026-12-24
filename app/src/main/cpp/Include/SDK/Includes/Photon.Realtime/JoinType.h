#pragma once
#include <BNMIncludes.hpp>

#undef CreateRoom
#undef JoinRoom
#undef JoinRandomRoom
#undef JoinRandomOrCreateRoom
#undef JoinOrCreateRoom
namespace Photon {
	namespace Realtime {
		enum class JoinType : int
		{
			CreateRoom = 0,
			JoinRoom = 1,
			JoinRandomRoom = 2,
			JoinRandomOrCreateRoom = 3,
			JoinOrCreateRoom = 4
		};
	}
}
