#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef TrickleDown
#undef BubbleUp
namespace GlobalNamespace {
	enum class Type : int
	{
		None = 0,
		TrickleDown = 1,
		BubbleUp = 2
	};
}
