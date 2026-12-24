#pragma once
#include <BNMIncludes.hpp>

#undef PalmForward
#undef PalmBackward
#undef WristUp
#undef WristDown
#undef WristForward
#undef WristBackward
namespace GlobalNamespace {
	enum class HandAxis : int
	{
		PalmForward = 0,
		PalmBackward = 1,
		WristUp = 2,
		WristDown = 3,
		WristForward = 4,
		WristBackward = 5
	};
}
