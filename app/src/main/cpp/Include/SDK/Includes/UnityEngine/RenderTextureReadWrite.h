#pragma once
#include <BNMIncludes.hpp>

#undef Default
#undef Linear
#undef sRGB
namespace UnityEngine {
	enum class RenderTextureReadWrite : int
	{
		Default = 0,
		Linear = 1,
		sRGB = 2
	};
}
