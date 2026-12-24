#pragma once
#include <BNMIncludes.hpp>

#undef OrientationValid
#undef PositionValid
#undef OrientationTracked
#undef PositionTracked
namespace GlobalNamespace {
	enum class SpaceLocationFlags : BNM::Types::ulong
	{
		OrientationValid = 1,
		PositionValid = 2,
		OrientationTracked = 4,
		PositionTracked = 8
	};
}
