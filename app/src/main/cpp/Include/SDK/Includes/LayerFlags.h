#pragma once
#include <BNMIncludes.hpp>

#undef Static
#undef LoadingScreen
#undef SymmetricFov
#undef TextureOriginAtBottomLeft
#undef ChromaticAberrationCorrection
#undef NoAllocation
#undef ProtectedContent
#undef AndroidSurfaceSwapChain
#undef BicubicFiltering
namespace GlobalNamespace {
	enum class LayerFlags : int
	{
		Static = 1,
		LoadingScreen = 2,
		SymmetricFov = 4,
		TextureOriginAtBottomLeft = 8,
		ChromaticAberrationCorrection = 16,
		NoAllocation = 32,
		ProtectedContent = 64,
		AndroidSurfaceSwapChain = 128,
		BicubicFiltering = 16384
	};
}
