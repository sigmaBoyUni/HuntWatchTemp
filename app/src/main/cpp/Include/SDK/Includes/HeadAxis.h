#pragma once
#include <BNMIncludes.hpp>

#undef HeadForward
#undef HeadBackward
#undef HeadUp
#undef HeadDown
#undef HeadLeft
#undef HeadRight
namespace GlobalNamespace {
	enum class HeadAxis : int
	{
		HeadForward = 0,
		HeadBackward = 1,
		HeadUp = 2,
		HeadDown = 3,
		HeadLeft = 4,
		HeadRight = 5
	};
}
