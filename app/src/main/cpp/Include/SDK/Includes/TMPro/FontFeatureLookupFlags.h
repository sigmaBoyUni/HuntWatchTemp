#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef IgnoreLigatures
#undef IgnoreSpacingAdjustments
namespace TMPro {
	enum class FontFeatureLookupFlags : int
	{
		None = 0,
		IgnoreLigatures = 4,
		IgnoreSpacingAdjustments = 256
	};
}
