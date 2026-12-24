#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Depth
#undef DepthNormals
#undef MotionVectors
namespace UnityEngine {
	enum class DepthTextureMode : int
	{
		None = 0,
		Depth = 1,
		DepthNormals = 2,
		MotionVectors = 4
	};
}
