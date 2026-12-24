#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Translation
#undef Rotation
#undef Scale
#undef Weights
namespace GlobalNamespace {
	enum class OVRGLTFTransformType : int
	{
		None = 0,
		Translation = 1,
		Rotation = 2,
		Scale = 3,
		Weights = 4
	};
}
