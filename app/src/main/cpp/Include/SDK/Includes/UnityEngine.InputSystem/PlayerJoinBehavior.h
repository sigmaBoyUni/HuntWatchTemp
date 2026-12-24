#pragma once
#include <BNMIncludes.hpp>

#undef JoinPlayersWhenButtonIsPressed
#undef JoinPlayersWhenJoinActionIsTriggered
#undef JoinPlayersManually
namespace UnityEngine {
	namespace InputSystem {
		enum class PlayerJoinBehavior : int
		{
			JoinPlayersWhenButtonIsPressed = 0,
			JoinPlayersWhenJoinActionIsTriggered = 1,
			JoinPlayersManually = 2
		};
	}
}
