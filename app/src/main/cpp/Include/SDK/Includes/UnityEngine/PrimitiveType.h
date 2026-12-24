#pragma once
#include <BNMIncludes.hpp>

#undef Sphere
#undef Capsule
#undef Cylinder
#undef Cube
#undef Plane
#undef Quad
namespace UnityEngine {
	enum class PrimitiveType : int
	{
		Sphere = 0,
		Capsule = 1,
		Cylinder = 2,
		Cube = 3,
		Plane = 4,
		Quad = 5
	};
}
