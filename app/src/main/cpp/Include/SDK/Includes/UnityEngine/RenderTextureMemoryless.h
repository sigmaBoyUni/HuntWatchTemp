#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Color
#undef Depth
#undef MSAA
namespace UnityEngine {
	enum class RenderTextureMemoryless : int
	{
		None = 0,
		Color = 1,
		Depth = 2,
		MSAA = 4
	};
}
