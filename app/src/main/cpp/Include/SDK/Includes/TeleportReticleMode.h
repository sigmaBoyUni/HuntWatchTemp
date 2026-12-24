#pragma once
#include <BNMIncludes.hpp>

#undef Hidden
#undef ValidTarget
#undef InvalidTarget
namespace GlobalNamespace {
	enum class TeleportReticleMode : int
	{
		Hidden = 0,
		ValidTarget = 1,
		InvalidTarget = 2
	};
}
