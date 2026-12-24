#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Aim
#undef PreTeleport
#undef Teleport
namespace GlobalNamespace {
	enum class TeleportIntentions : int
	{
		None = 0,
		Aim = 1,
		PreTeleport = 2,
		Teleport = 3
	};
}
