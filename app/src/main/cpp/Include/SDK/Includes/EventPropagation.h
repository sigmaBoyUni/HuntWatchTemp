#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Bubbles
#undef TricklesDown
#undef Cancellable
#undef SkipDisabledElements
#undef IgnoreCompositeRoots
namespace GlobalNamespace {
	enum class EventPropagation : int
	{
		None = 0,
		Bubbles = 1,
		TricklesDown = 2,
		Cancellable = 4,
		SkipDisabledElements = 8,
		IgnoreCompositeRoots = 16
	};
}
