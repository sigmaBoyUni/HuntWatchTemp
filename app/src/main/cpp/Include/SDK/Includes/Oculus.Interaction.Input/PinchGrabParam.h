#pragma once
#include <BNMIncludes.hpp>

#undef PinchDistanceStart
#undef PinchDistanceStopMax
#undef PinchDistanceStopOffset
#undef PinchHqDistanceStart
#undef PinchHqDistanceStopMax
#undef PinchHqDistanceStopOffset
#undef PinchHqViewAngleThreshold
#undef ThumbDistanceStart
#undef ThumbDistanceStopMax
#undef ThumbDistanceStopOffset
#undef ThumbMaxDot
namespace Oculus {
	namespace Interaction {
		namespace Input {
			enum class PinchGrabParam : int
			{
				PinchDistanceStart = 0,
				PinchDistanceStopMax = 1,
				PinchDistanceStopOffset = 2,
				PinchHqDistanceStart = 3,
				PinchHqDistanceStopMax = 4,
				PinchHqDistanceStopOffset = 5,
				PinchHqViewAngleThreshold = 6,
				ThumbDistanceStart = 7,
				ThumbDistanceStopMax = 8,
				ThumbDistanceStopOffset = 9,
				ThumbMaxDot = 10
			};
		}
	}
}
