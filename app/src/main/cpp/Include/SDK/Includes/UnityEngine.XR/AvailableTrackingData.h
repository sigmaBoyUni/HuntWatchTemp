#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef PositionAvailable
#undef RotationAvailable
#undef VelocityAvailable
#undef AngularVelocityAvailable
#undef AccelerationAvailable
#undef AngularAccelerationAvailable
namespace UnityEngine {
	namespace XR {
		enum class AvailableTrackingData : int
		{
			None = 0,
			PositionAvailable = 1,
			RotationAvailable = 2,
			VelocityAvailable = 4,
			AngularVelocityAvailable = 8,
			AccelerationAvailable = 16,
			AngularAccelerationAvailable = 32
		};
	}
}
