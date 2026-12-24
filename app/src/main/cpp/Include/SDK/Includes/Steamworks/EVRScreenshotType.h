#pragma once
#include <BNMIncludes.hpp>

#undef k_EVRScreenshotType_None
#undef k_EVRScreenshotType_Mono
#undef k_EVRScreenshotType_Stereo
#undef k_EVRScreenshotType_MonoCubemap
#undef k_EVRScreenshotType_MonoPanorama
#undef k_EVRScreenshotType_StereoPanorama
namespace Steamworks {
	enum class EVRScreenshotType : int
	{
		k_EVRScreenshotType_None = 0,
		k_EVRScreenshotType_Mono = 1,
		k_EVRScreenshotType_Stereo = 2,
		k_EVRScreenshotType_MonoCubemap = 3,
		k_EVRScreenshotType_MonoPanorama = 4,
		k_EVRScreenshotType_StereoPanorama = 5
	};
}
