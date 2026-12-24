#pragma once
#include <BNMIncludes.hpp>

#undef NoData
#undef Position
#undef Rotation
namespace UnityEngine {
	namespace SpatialTracking {
		enum class PoseDataFlags : int
		{
			NoData = 0,
			Position = 1,
			Rotation = 2
		};
	}
}
