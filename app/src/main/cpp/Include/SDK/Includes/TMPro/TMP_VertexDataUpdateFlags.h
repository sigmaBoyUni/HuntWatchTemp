#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Vertices
#undef Uv0
#undef Uv2
#undef Uv4
#undef Colors32
#undef All
namespace TMPro {
	enum class TMP_VertexDataUpdateFlags : int
	{
		None = 0,
		Vertices = 1,
		Uv0 = 2,
		Uv2 = 4,
		Uv4 = 8,
		Colors32 = 16,
		All = 255
	};
}
