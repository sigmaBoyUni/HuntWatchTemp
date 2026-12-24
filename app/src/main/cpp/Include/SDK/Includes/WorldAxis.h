#pragma once
#include <BNMIncludes.hpp>

#undef PositiveX
#undef NegativeX
#undef PositiveY
#undef NegativeY
#undef PositiveZ
#undef NegativeZ
namespace GlobalNamespace {
	enum class WorldAxis : int
	{
		PositiveX = 0,
		NegativeX = 1,
		PositiveY = 2,
		NegativeY = 3,
		PositiveZ = 4,
		NegativeZ = 5
	};
}
