#pragma once
#include <BNMIncludes.hpp>

#undef LobbyChange
#undef LobbyInvite
namespace PlayFab {
	namespace MultiplayerModels {
		enum class SubscriptionType : int
		{
			LobbyChange = 0,
			LobbyInvite = 1
		};
	}
}
