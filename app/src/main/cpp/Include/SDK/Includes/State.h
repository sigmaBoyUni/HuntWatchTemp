#pragma once
#include <BNMIncludes.hpp>

#undef Waiting
#undef TrackingAddOrMove
#undef TrackingRemove
namespace GlobalNamespace {
	enum class State : int
	{
		Waiting = 0,
		TrackingAddOrMove = 1,
		TrackingRemove = 2
	};
}
