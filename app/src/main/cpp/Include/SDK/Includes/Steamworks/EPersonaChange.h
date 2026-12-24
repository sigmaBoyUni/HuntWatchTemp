#pragma once
#include <BNMIncludes.hpp>

#undef k_EPersonaChangeName
#undef k_EPersonaChangeStatus
#undef k_EPersonaChangeComeOnline
#undef k_EPersonaChangeGoneOffline
#undef k_EPersonaChangeGamePlayed
#undef k_EPersonaChangeGameServer
#undef k_EPersonaChangeAvatar
#undef k_EPersonaChangeJoinedSource
#undef k_EPersonaChangeLeftSource
#undef k_EPersonaChangeRelationshipChanged
#undef k_EPersonaChangeNameFirstSet
#undef k_EPersonaChangeBroadcast
#undef k_EPersonaChangeNickname
#undef k_EPersonaChangeSteamLevel
#undef k_EPersonaChangeRichPresence
namespace Steamworks {
	enum class EPersonaChange : int
	{
		k_EPersonaChangeName = 1,
		k_EPersonaChangeStatus = 2,
		k_EPersonaChangeComeOnline = 4,
		k_EPersonaChangeGoneOffline = 8,
		k_EPersonaChangeGamePlayed = 16,
		k_EPersonaChangeGameServer = 32,
		k_EPersonaChangeAvatar = 64,
		k_EPersonaChangeJoinedSource = 128,
		k_EPersonaChangeLeftSource = 256,
		k_EPersonaChangeRelationshipChanged = 512,
		k_EPersonaChangeNameFirstSet = 1024,
		k_EPersonaChangeBroadcast = 2048,
		k_EPersonaChangeNickname = 4096,
		k_EPersonaChangeSteamLevel = 8192,
		k_EPersonaChangeRichPresence = 16384
	};
}
