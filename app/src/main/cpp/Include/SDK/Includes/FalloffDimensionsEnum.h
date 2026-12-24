#pragma once
#include <BNMIncludes.hpp>

#undef XYZ
#undef XY
#undef XZ
#undef YZ
namespace GlobalNamespace {
	enum class FalloffDimensionsEnum : int
	{
		XYZ = 0,
		XY = 1,
		XZ = 2,
		YZ = 3
	};
}
