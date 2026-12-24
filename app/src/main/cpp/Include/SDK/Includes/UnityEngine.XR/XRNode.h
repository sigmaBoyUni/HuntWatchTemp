#pragma once
#include <BNMIncludes.hpp>

#undef LeftEye
#undef RightEye
#undef CenterEye
#undef Head
#undef LeftHand
#undef RightHand
#undef GameController
#undef TrackingReference
#undef HardwareTracker
namespace UnityEngine {
	namespace XR {
		enum class XRNode : int
		{
			LeftEye = 0,
			RightEye = 1,
			CenterEye = 2,
			Head = 3,
			LeftHand = 4,
			RightHand = 5,
			GameController = 6,
			TrackingReference = 7,
			HardwareTracker = 8
		};
	}
}
