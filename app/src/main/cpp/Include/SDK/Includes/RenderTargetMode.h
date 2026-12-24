#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef NoColorConversion
#undef LinearToGamma
#undef GammaToLinear
namespace GlobalNamespace {
	enum class RenderTargetMode : int
	{
		None = 0,
		NoColorConversion = 1,
		LinearToGamma = 2,
		GammaToLinear = 3
	};
}
