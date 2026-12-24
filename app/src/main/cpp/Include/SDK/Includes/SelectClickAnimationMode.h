#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef SelectEntered
#undef SelectExited
namespace GlobalNamespace {
	enum class SelectClickAnimationMode : int
	{
		None = 0,
		SelectEntered = 1,
		SelectExited = 2
	};
}
