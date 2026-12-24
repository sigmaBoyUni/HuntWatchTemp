#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Position
#undef Rotation
namespace GlobalNamespace {
	enum class TrackingStates : int
	{
		None = 0,
		Position = 1,
		Rotation = 2
	};
}
