#pragma once
#include <BNMIncludes.hpp>

#undef Quad
#undef Cylinder
#undef Cubemap
#undef OffcenterCubemap
#undef Equirect
#undef ReconstructionPassthrough
#undef SurfaceProjectedPassthrough
#undef Fisheye
#undef KeyboardHandsPassthrough
#undef KeyboardMaskedHandsPassthrough
namespace GlobalNamespace {
	enum class OverlayShape : int
	{
		Quad = 0,
		Cylinder = 1,
		Cubemap = 2,
		OffcenterCubemap = 4,
		Equirect = 5,
		ReconstructionPassthrough = 7,
		SurfaceProjectedPassthrough = 8,
		Fisheye = 9,
		KeyboardHandsPassthrough = 10,
		KeyboardMaskedHandsPassthrough = 11
	};
}
