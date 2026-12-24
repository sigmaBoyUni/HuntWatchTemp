#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Invariant
#undef Localized
#undef RequireFull
#undef Any
namespace GlobalNamespace {
	enum class TimeSpanStandardStyles : BNM::Types::byte
	{
		None = 0,
		Invariant = 1,
		Localized = 2,
		RequireFull = 4,
		Any = 3
	};
}
