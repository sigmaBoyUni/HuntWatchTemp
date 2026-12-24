#pragma once
#include <BNMIncludes.hpp>

#undef PointToPoint
#undef Arc
#undef Rotation
#undef Child
#undef ContinuousRotation
namespace GlobalNamespace {
	enum class PlatformType : int
	{
		PointToPoint = 0,
		Arc = 1,
		Rotation = 2,
		Child = 3,
		ContinuousRotation = 4
	};
}
