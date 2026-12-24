#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Bilinear
#undef Trilinear
#undef Aniso2x
#undef Aniso4x
#undef Aniso8x
#undef Aniso16x
namespace GlobalNamespace {
	enum class OVRTextureQualityFiltering : int
	{
		None = -1,
		Bilinear = 0,
		Trilinear = 1,
		Aniso2x = 2,
		Aniso4x = 3,
		Aniso8x = 4,
		Aniso16x = 5
	};
}
