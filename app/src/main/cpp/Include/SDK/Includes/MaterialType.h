#pragma once
#include <BNMIncludes.hpp>

#undef unknown
#undef subsurfaceScattering
#undef standard
#undef anisotropy
#undef iridescence
#undef specularColor
#undef translucent
namespace GlobalNamespace {
	enum class MaterialType : int
	{
		unknown = 0,
		subsurfaceScattering = 1,
		standard = 2,
		anisotropy = 3,
		iridescence = 4,
		specularColor = 5,
		translucent = 6
	};
}
