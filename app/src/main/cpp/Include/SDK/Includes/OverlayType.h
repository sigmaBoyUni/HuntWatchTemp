#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Underlay
#undef Overlay
namespace GlobalNamespace {
	enum class OverlayType : int
	{
		None = 0,
		Underlay = 1,
		Overlay = 2
	};
}
