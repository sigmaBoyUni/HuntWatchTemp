#pragma once
#include <BNMIncludes.hpp>

#undef CameraFarPlane
#undef CameraNearPlane
#undef RenderTexture
#undef MaterialOverride
#undef APIOnly
namespace UnityEngine {
	namespace Video {
		enum class VideoRenderMode : int
		{
			CameraFarPlane = 0,
			CameraNearPlane = 1,
			RenderTexture = 2,
			MaterialOverride = 3,
			APIOnly = 4
		};
	}
}
