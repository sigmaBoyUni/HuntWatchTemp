#pragma once
#include <BNMIncludes.hpp>

#undef Convex
#undef Capsule
#undef Box
#undef Sphere
namespace Technie {
	namespace PhysicsCreator {
		namespace Skinned {
			enum class ColliderType : int
			{
				Convex = 0,
				Capsule = 1,
				Box = 2,
				Sphere = 3
			};
		}
	}
}
