#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef RawTrackedPose
#undef FilteredTrackedPose
#undef SyntheticPose
namespace Oculus {
	namespace Interaction {
		namespace Input {
			enum class PoseOrigin : int
			{
				None = 0,
				RawTrackedPose = 1,
				FilteredTrackedPose = 2,
				SyntheticPose = 3
			};
		}
	}
}
