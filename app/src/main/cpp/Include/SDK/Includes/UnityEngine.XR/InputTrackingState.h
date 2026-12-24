#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Position
#undef Rotation
#undef Velocity
#undef AngularVelocity
#undef Acceleration
#undef AngularAcceleration
#undef All
namespace UnityEngine {
	namespace XR {
		enum class InputTrackingState : BNM::Types::uint
		{
			None = 0,
			Position = 1,
			Rotation = 2,
			Velocity = 4,
			AngularVelocity = 8,
			Acceleration = 16,
			AngularAcceleration = 32,
			All = 63
		};
	}
}
