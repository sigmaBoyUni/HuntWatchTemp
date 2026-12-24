#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Wrist
#undef Pinch
#undef Palm
namespace GlobalNamespace {
	enum class GrabAnchor : int
	{
		None = 0,
		Wrist = 1,
		Pinch = 2,
		Palm = 3
	};
}
