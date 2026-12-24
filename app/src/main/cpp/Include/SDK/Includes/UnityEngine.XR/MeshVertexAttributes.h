#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Normals
#undef Tangents
#undef UVs
#undef Colors
namespace UnityEngine {
	namespace XR {
		enum class MeshVertexAttributes : int
		{
			None = 0,
			Normals = 1,
			Tangents = 2,
			UVs = 4,
			Colors = 8
		};
	}
}
