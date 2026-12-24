#pragma once
#include <BNMIncludes.hpp>

#undef Triangles
#undef Quads
#undef Lines
#undef LineStrip
#undef Points
namespace UnityEngine {
	enum class MeshTopology : int
	{
		Triangles = 0,
		Quads = 2,
		Lines = 3,
		LineStrip = 4,
		Points = 5
	};
}
