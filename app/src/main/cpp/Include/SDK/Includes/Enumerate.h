#pragma once
#include <BNMIncludes.hpp>

#undef IgnoreControlsInDefaultState
#undef IgnoreControlsInCurrentState
#undef IncludeSyntheticControls
#undef IncludeNoisyControls
#undef IncludeNonLeafControls
namespace GlobalNamespace {
	enum class Enumerate : int
	{
		IgnoreControlsInDefaultState = 1,
		IgnoreControlsInCurrentState = 2,
		IncludeSyntheticControls = 4,
		IncludeNoisyControls = 8,
		IncludeNonLeafControls = 16
	};
}
