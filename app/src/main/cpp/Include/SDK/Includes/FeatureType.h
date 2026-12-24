#pragma once
#include <BNMIncludes.hpp>

#undef HandTracking
#undef KeyboardTracking
#undef EyeTracking
#undef FaceTracking
#undef BodyTracking
#undef Passthrough
#undef GazeBasedFoveatedRendering
#undef Count
#undef EnumSize
namespace GlobalNamespace {
	enum class FeatureType : int
	{
		HandTracking = 0,
		KeyboardTracking = 1,
		EyeTracking = 2,
		FaceTracking = 3,
		BodyTracking = 4,
		Passthrough = 5,
		GazeBasedFoveatedRendering = 6,
		Count = 7,
		EnumSize = 2147483647
	};
}
