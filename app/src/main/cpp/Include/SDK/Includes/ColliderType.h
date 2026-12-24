#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Sprite
#undef Grid
namespace GlobalNamespace {
	enum class ColliderType : int
	{
		None = 0,
		Sprite = 1,
		Grid = 2
	};
}
