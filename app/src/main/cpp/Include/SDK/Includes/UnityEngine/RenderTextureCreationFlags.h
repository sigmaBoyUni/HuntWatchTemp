#pragma once
#include <BNMIncludes.hpp>

#undef MipMap
#undef AutoGenerateMips
#undef SRGB
#undef EyeTexture
#undef EnableRandomWrite
#undef CreatedFromScript
#undef AllowVerticalFlip
#undef NoResolvedColorSurface
#undef DynamicallyScalable
#undef BindMS
namespace UnityEngine {
	enum class RenderTextureCreationFlags : int
	{
		MipMap = 1,
		AutoGenerateMips = 2,
		SRGB = 4,
		EyeTexture = 8,
		EnableRandomWrite = 16,
		CreatedFromScript = 32,
		AllowVerticalFlip = 128,
		NoResolvedColorSurface = 256,
		DynamicallyScalable = 1024,
		BindMS = 2048
	};
}
