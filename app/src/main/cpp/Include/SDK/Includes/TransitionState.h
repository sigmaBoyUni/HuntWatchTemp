#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Running
#undef Started
#undef Ended
#undef Canceled
namespace GlobalNamespace {
	enum class TransitionState : int
	{
		None = 0,
		Running = 1,
		Started = 2,
		Ended = 4,
		Canceled = 8
	};
}
