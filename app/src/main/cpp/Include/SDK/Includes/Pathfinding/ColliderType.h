#pragma once
#include <BNMIncludes.hpp>

#undef Sphere
#undef Capsule
#undef Ray
namespace Pathfinding {
	enum class ColliderType : int
	{
		Sphere = 0,
		Capsule = 1,
		Ray = 2
	};
}
