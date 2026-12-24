#pragma once
#include <BNMIncludes.hpp>

#undef CheckUserOnJoin
#undef DeleteCacheOnLeave
#undef SuppressRoomEvents
#undef PublishUserId
#undef DeleteNullProps
#undef BroadcastPropsChangeToAll
#undef SuppressPlayerInfo
namespace Photon {
	namespace Realtime {
		enum class RoomOptionBit : int
		{
			CheckUserOnJoin = 1,
			DeleteCacheOnLeave = 2,
			SuppressRoomEvents = 4,
			PublishUserId = 8,
			DeleteNullProps = 16,
			BroadcastPropsChangeToAll = 32,
			SuppressPlayerInfo = 64
		};
	}
}
