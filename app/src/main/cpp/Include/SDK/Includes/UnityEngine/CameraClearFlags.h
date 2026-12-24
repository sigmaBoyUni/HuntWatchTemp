#pragma once
#include <BNMIncludes.hpp>

#undef Skybox
#undef Color
#undef SolidColor
#undef Depth
#undef Nothing
namespace UnityEngine {
	enum class CameraClearFlags : int
	{
		Skybox = 1,
		Color = 2,
		SolidColor = 2,
		Depth = 3,
		Nothing = 4
	};
}
