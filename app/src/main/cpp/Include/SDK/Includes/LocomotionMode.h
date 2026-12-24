#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Teleport
#undef Turn
namespace GlobalNamespace {
	enum class LocomotionMode : int
	{
		None = 0,
		Teleport = 1,
		Turn = 2
	};
}
