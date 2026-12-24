#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef PositiveX
#undef NegativeX
#undef PositiveY
#undef NegativeY
#undef PositiveZ
#undef NegativeZ
namespace UnityEngine {
	enum class CubemapFace : int
	{
		Unknown = -1,
		PositiveX = 0,
		NegativeX = 1,
		PositiveY = 2,
		NegativeY = 3,
		PositiveZ = 4,
		NegativeZ = 5
	};
}
