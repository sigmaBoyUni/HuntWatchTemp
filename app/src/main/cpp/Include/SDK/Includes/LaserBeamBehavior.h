#pragma once
#include <BNMIncludes.hpp>

#undef On
#undef Off
#undef OnWhenHitTarget
namespace GlobalNamespace {
	enum class LaserBeamBehavior : int
	{
		On = 0,
		Off = 1,
		OnWhenHitTarget = 2
	};
}
