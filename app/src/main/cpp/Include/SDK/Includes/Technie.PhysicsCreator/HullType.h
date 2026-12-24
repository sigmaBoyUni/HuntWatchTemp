#pragma once
#include <BNMIncludes.hpp>

#undef Box
#undef ConvexHull
#undef Sphere
#undef Face
#undef FaceAsBox
#undef Auto
#undef Capsule
namespace Technie {
	namespace PhysicsCreator {
		enum class HullType : int
		{
			Box = 0,
			ConvexHull = 1,
			Sphere = 2,
			Face = 3,
			FaceAsBox = 4,
			Auto = 5,
			Capsule = 6
		};
	}
}
