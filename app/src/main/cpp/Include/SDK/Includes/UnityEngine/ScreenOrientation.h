#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef Landscape
#undef Portrait
#undef PortraitUpsideDown
#undef LandscapeLeft
#undef LandscapeRight
#undef AutoRotation
namespace UnityEngine {
	enum class ScreenOrientation : int
	{
		Unknown = 0,
		Landscape = 3,
		Portrait = 1,
		PortraitUpsideDown = 2,
		LandscapeLeft = 3,
		LandscapeRight = 4,
		AutoRotation = 5
	};
}
