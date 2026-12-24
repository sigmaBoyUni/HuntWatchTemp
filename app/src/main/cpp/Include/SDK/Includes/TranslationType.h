#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Velocity
#undef Absolute
#undef AbsoluteEyeLevel
#undef Relative
namespace GlobalNamespace {
	enum class TranslationType : int
	{
		None = 0,
		Velocity = 1,
		Absolute = 2,
		AbsoluteEyeLevel = 3,
		Relative = 4
	};
}
