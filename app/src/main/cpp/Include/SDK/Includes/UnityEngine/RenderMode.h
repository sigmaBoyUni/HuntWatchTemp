#pragma once
#include <BNMIncludes.hpp>

#undef ScreenSpaceOverlay
#undef ScreenSpaceCamera
#undef WorldSpace
namespace UnityEngine {
	enum class RenderMode : int
	{
		ScreenSpaceOverlay = 0,
		ScreenSpaceCamera = 1,
		WorldSpace = 2
	};
}
