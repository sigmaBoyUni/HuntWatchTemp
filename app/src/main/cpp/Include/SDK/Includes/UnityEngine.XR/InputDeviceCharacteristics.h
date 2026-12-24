#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef HeadMounted
#undef Camera
#undef HeldInHand
#undef HandTracking
#undef EyeTracking
#undef TrackedDevice
#undef Controller
#undef TrackingReference
#undef Left
#undef Right
#undef Simulated6DOF
namespace UnityEngine {
	namespace XR {
		enum class InputDeviceCharacteristics : BNM::Types::uint
		{
			None = 0,
			HeadMounted = 1,
			Camera = 2,
			HeldInHand = 4,
			HandTracking = 8,
			EyeTracking = 16,
			TrackedDevice = 32,
			Controller = 64,
			TrackingReference = 128,
			Left = 256,
			Right = 512,
			Simulated6DOF = 1024
		};
	}
}
