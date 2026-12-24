#pragma once
#include <BNMIncludes.hpp>

#undef InitialConnection
#undef OnConnectedToMaster
#undef AttemptJoinPublicRoom
#undef AttemptJoinSpecificRoom
#undef AttemptToCreateRoom
#undef Disconnect
#undef OnJoinedRoom
#undef OnJoinRoomFailed
#undef OnJoinRandomFailed
#undef OnCreateRoomFailed
#undef OnDisconnected
#undef FoundFriendToJoin
#undef FollowFriendToPub
namespace GlobalNamespace {
	enum class ConnectionEvent : int
	{
		InitialConnection = 0,
		OnConnectedToMaster = 1,
		AttemptJoinPublicRoom = 2,
		AttemptJoinSpecificRoom = 3,
		AttemptToCreateRoom = 4,
		Disconnect = 5,
		OnJoinedRoom = 6,
		OnJoinRoomFailed = 7,
		OnJoinRandomFailed = 8,
		OnCreateRoomFailed = 9,
		OnDisconnected = 10,
		FoundFriendToJoin = 11,
		FollowFriendToPub = 12
	};
}
