#pragma once
#include <BNMIncludes.hpp>

#undef RotationAndPosition
#undef RotationOnly
#undef PositionOnly
namespace GlobalNamespace {
	enum class TrackingType : int
	{
		RotationAndPosition = 0,
		RotationOnly = 1,
		PositionOnly = 2
	};
}
