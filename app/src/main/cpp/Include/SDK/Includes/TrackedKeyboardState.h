#pragma once
#include <BNMIncludes.hpp>

#undef Uninitialized
#undef NoTrackableKeyboard
#undef Offline
#undef StartedNotTracked
#undef Stale
#undef Valid
#undef Error
#undef ErrorExtensionFailed
namespace GlobalNamespace {
	enum class TrackedKeyboardState : int
	{
		Uninitialized = 0,
		NoTrackableKeyboard = 1,
		Offline = 2,
		StartedNotTracked = 3,
		Stale = 4,
		Valid = 5,
		Error = 6,
		ErrorExtensionFailed = 7
	};
}
