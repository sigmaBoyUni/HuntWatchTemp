#pragma once
#include <BNMIncludes.hpp>

#undef Is
#undef IsNot
namespace Oculus {
	namespace Interaction {
		namespace PoseDetection {
			enum class FeatureStateActiveMode : int
			{
				Is = 0,
				IsNot = 1
			};
		}
	}
}
