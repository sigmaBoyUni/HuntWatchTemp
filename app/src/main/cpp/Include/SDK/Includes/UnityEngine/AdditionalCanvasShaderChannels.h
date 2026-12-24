#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef TexCoord1
#undef TexCoord2
#undef TexCoord3
#undef Normal
#undef Tangent
namespace UnityEngine {
	enum class AdditionalCanvasShaderChannels : int
	{
		None = 0,
		TexCoord1 = 1,
		TexCoord2 = 2,
		TexCoord3 = 4,
		Normal = 8,
		Tangent = 16
	};
}
