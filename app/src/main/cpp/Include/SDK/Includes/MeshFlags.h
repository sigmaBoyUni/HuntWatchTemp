#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef UVisDisplacement
#undef SkipDynamicAtlas
namespace GlobalNamespace {
	enum class MeshFlags : int
	{
		None = 0,
		UVisDisplacement = 1,
		SkipDynamicAtlas = 2
	};
}
