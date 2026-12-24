#pragma once
#include <BNMIncludes.hpp>

#undef Creator
#undef Anyone
namespace PlayFab {
	namespace MultiplayerModels {
		enum class PartyInvitationRevocability : int
		{
			Creator = 0,
			Anyone = 1
		};
	}
}
