#pragma once
#include <BNMIncludes.hpp>

#undef k_ELobbyTypePrivate
#undef k_ELobbyTypeFriendsOnly
#undef k_ELobbyTypePublic
#undef k_ELobbyTypeInvisible
#undef k_ELobbyTypePrivateUnique
namespace Steamworks {
	enum class ELobbyType : int
	{
		k_ELobbyTypePrivate = 0,
		k_ELobbyTypeFriendsOnly = 1,
		k_ELobbyTypePublic = 2,
		k_ELobbyTypeInvisible = 3,
		k_ELobbyTypePrivateUnique = 4
	};
}
