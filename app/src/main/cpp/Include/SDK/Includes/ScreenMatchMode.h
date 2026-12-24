#pragma once
#include <BNMIncludes.hpp>

#undef MatchWidthOrHeight
#undef Expand
#undef Shrink
namespace GlobalNamespace {
	enum class ScreenMatchMode : int
	{
		MatchWidthOrHeight = 0,
		Expand = 1,
		Shrink = 2
	};
}
