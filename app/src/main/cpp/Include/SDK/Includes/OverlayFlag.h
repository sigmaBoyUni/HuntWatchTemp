#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef OnTop
#undef HeadLocked
#undef NoDepth
#undef ExpensiveSuperSample
#undef EfficientSuperSample
#undef EfficientSharpen
#undef BicubicFiltering
#undef ExpensiveSharpen
#undef SecureContent
#undef ShapeFlag_Quad
#undef ShapeFlag_Cylinder
#undef ShapeFlag_Cubemap
#undef ShapeFlag_OffcenterCubemap
#undef ShapeFlagRangeMask
#undef Hidden
#undef AutoFiltering
namespace GlobalNamespace {
	enum class OverlayFlag : int
	{
		None = 0,
		OnTop = 1,
		HeadLocked = 2,
		NoDepth = 4,
		ExpensiveSuperSample = 8,
		EfficientSuperSample = 16,
		EfficientSharpen = 32,
		BicubicFiltering = 64,
		ExpensiveSharpen = 128,
		SecureContent = 256,
		ShapeFlag_Quad = 0,
		ShapeFlag_Cylinder = 16,
		ShapeFlag_Cubemap = 32,
		ShapeFlag_OffcenterCubemap = 64,
		ShapeFlagRangeMask = 240,
		Hidden = 512,
		AutoFiltering = 1024
	};
}
