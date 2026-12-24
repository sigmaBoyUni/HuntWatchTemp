#pragma once
#include <BNMIncludes.hpp>

#undef Curl
#undef Flexion
#undef Abduction
#undef Opposition
namespace Oculus {
	namespace Interaction {
		namespace PoseDetection {
			enum class FingerFeature : int
			{
				Curl = 0,
				Flexion = 1,
				Abduction = 2,
				Opposition = 3
			};
		}
	}
}
