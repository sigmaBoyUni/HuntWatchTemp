#pragma once
#include <BNMIncludes.hpp>

#undef Idle
#undef Preparing
#undef Buffering
#undef Ready
#undef Ended
namespace GlobalNamespace {
	enum class PlabackState : int
	{
		Idle = 1,
		Preparing = 2,
		Buffering = 3,
		Ready = 4,
		Ended = 5
	};
}
