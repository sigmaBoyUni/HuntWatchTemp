#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Velocity
#undef Absolute
#undef Relative
namespace GlobalNamespace {
	enum class RotationType : int
	{
		None = 0,
		Velocity = 1,
		Absolute = 2,
		Relative = 3
	};
}
