#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef BakedNormalMaps
#undef DominantDirection
#undef RNM
#undef SH
#undef ProbeSH
#undef Auto
namespace GlobalNamespace {
	enum class RenderDirMode : int
	{
		None = 0,
		BakedNormalMaps = 1,
		DominantDirection = 2,
		RNM = 3,
		SH = 4,
		ProbeSH = 5,
		Auto = 1000
	};
}
