#pragma once
#include <BNMIncludes.hpp>

#undef FullLighting
#undef Indirect
#undef Shadowmask
#undef Subtractive
#undef AmbientOcclusionOnly
#undef Auto
namespace GlobalNamespace {
	enum class RenderMode : int
	{
		FullLighting = 0,
		Indirect = 1,
		Shadowmask = 2,
		Subtractive = 3,
		AmbientOcclusionOnly = 4,
		Auto = 1000
	};
}
