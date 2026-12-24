#pragma once
#include <BNMIncludes.hpp>

#undef WristUp
#undef WristDown
#undef PalmDown
#undef PalmUp
#undef PalmTowardsFace
#undef PalmAwayFromFace
#undef FingersUp
#undef FingersDown
#undef PinchClear
namespace Oculus {
	namespace Interaction {
		namespace PoseDetection {
			enum class TransformFeature : int
			{
				WristUp = 0,
				WristDown = 1,
				PalmDown = 2,
				PalmUp = 3,
				PalmTowardsFace = 4,
				PalmAwayFromFace = 5,
				FingersUp = 6,
				FingersDown = 7,
				PinchClear = 8
			};
		}
	}
}
