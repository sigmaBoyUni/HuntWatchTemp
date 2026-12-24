#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef IndirectOnly
#undef Subtractive
#undef Shadowmask
namespace GlobalNamespace {
	enum class LightmapMixedBakeModes : int
	{
		None = 0,
		IndirectOnly = 1,
		Subtractive = 2,
		Shadowmask = 4
	};
}
