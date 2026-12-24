#pragma once
#include <BNMIncludes.hpp>

#undef k_EFriendFlagNone
#undef k_EFriendFlagBlocked
#undef k_EFriendFlagFriendshipRequested
#undef k_EFriendFlagImmediate
#undef k_EFriendFlagClanMember
#undef k_EFriendFlagOnGameServer
#undef k_EFriendFlagRequestingFriendship
#undef k_EFriendFlagRequestingInfo
#undef k_EFriendFlagIgnored
#undef k_EFriendFlagIgnoredFriend
#undef k_EFriendFlagChatMember
#undef k_EFriendFlagAll
namespace Steamworks {
	enum class EFriendFlags : int
	{
		k_EFriendFlagNone = 0,
		k_EFriendFlagBlocked = 1,
		k_EFriendFlagFriendshipRequested = 2,
		k_EFriendFlagImmediate = 4,
		k_EFriendFlagClanMember = 8,
		k_EFriendFlagOnGameServer = 16,
		k_EFriendFlagRequestingFriendship = 128,
		k_EFriendFlagRequestingInfo = 256,
		k_EFriendFlagIgnored = 512,
		k_EFriendFlagIgnoredFriend = 1024,
		k_EFriendFlagChatMember = 4096,
		k_EFriendFlagAll = 65535
	};
}
