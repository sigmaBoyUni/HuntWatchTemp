#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef Device
#undef Floor
#undef TrackingReference
#undef Unbounded
namespace UnityEngine {
	namespace XR {
		enum class TrackingOriginModeFlags : int
		{
			Unknown = 0,
			Device = 1,
			Floor = 2,
			TrackingReference = 4,
			Unbounded = 8
		};
	}
}
