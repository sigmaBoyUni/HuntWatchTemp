#pragma once
#include <BNMIncludes.hpp>

#undef HeadSpace
#undef WorldSpace
#undef TrackingSpace
namespace GlobalNamespace {
	enum class EyeTrackingMode : int
	{
		HeadSpace = 0,
		WorldSpace = 1,
		TrackingSpace = 2
	};
}
