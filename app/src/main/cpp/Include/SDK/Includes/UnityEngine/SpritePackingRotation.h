#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef FlipHorizontal
#undef FlipVertical
#undef Rotate180
#undef Any
namespace UnityEngine {
	enum class SpritePackingRotation : int
	{
		None = 0,
		FlipHorizontal = 1,
		FlipVertical = 2,
		Rotate180 = 3,
		Any = 15
	};
}
