#pragma once
#include <BNMIncludes.hpp>

#undef Acceleration
#undef AngularAcceleration
#undef Velocity
#undef AngularVelocity
#undef Position
#undef Orientation
namespace GlobalNamespace {
	enum class NodeStatePropertyType : int
	{
		Acceleration = 0,
		AngularAcceleration = 1,
		Velocity = 2,
		AngularVelocity = 3,
		Position = 4,
		Orientation = 5
	};
}
