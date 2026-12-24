#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef ColorTint
#undef SpriteSwap
#undef Animation
namespace GlobalNamespace {
	enum class Transition : int
	{
		None = 0,
		ColorTint = 1,
		SpriteSwap = 2,
		Animation = 3
	};
}
