#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Pinch
#undef Palm
namespace GlobalNamespace {
	enum class GrabState : int
	{
		None = 0,
		Pinch = 1,
		Palm = 2
	};
}
