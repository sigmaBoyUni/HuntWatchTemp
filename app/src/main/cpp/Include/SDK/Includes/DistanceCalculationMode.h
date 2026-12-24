#pragma once
#include <BNMIncludes.hpp>

#undef TransformPosition
#undef ColliderPosition
#undef ColliderVolume
namespace GlobalNamespace {
	enum class DistanceCalculationMode : int
	{
		TransformPosition = 0,
		ColliderPosition = 1,
		ColliderVolume = 2
	};
}
