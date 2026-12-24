#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Sides
#undef Above
#undef Below
#undef CollidedSides
#undef CollidedAbove
#undef CollidedBelow
namespace UnityEngine {
	enum class CollisionFlags : int
	{
		None = 0,
		Sides = 1,
		Above = 2,
		Below = 4,
		CollidedSides = 1,
		CollidedAbove = 2,
		CollidedBelow = 4
	};
}
