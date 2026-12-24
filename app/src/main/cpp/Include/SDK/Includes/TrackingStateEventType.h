#pragma once
#include <BNMIncludes.hpp>

#undef NodeAdded
#undef NodeRemoved
#undef TrackingAcquired
#undef TrackingLost
namespace GlobalNamespace {
	enum class TrackingStateEventType : int
	{
		NodeAdded = 0,
		NodeRemoved = 1,
		TrackingAcquired = 2,
		TrackingLost = 3
	};
}
