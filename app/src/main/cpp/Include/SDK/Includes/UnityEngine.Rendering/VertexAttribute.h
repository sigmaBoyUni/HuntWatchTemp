#pragma once
#include <BNMIncludes.hpp>

#undef Position
#undef Normal
#undef Tangent
#undef Color
#undef TexCoord0
#undef TexCoord1
#undef TexCoord2
#undef TexCoord3
#undef TexCoord4
#undef TexCoord5
#undef TexCoord6
#undef TexCoord7
#undef BlendWeight
#undef BlendIndices
namespace UnityEngine {
	namespace Rendering {
		enum class VertexAttribute : int
		{
			Position = 0,
			Normal = 1,
			Tangent = 2,
			Color = 3,
			TexCoord0 = 4,
			TexCoord1 = 5,
			TexCoord2 = 6,
			TexCoord3 = 7,
			TexCoord4 = 8,
			TexCoord5 = 9,
			TexCoord6 = 10,
			TexCoord7 = 11,
			BlendWeight = 12,
			BlendIndices = 13
		};
	}
}
