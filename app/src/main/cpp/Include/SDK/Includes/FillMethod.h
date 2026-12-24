#pragma once
#include <BNMIncludes.hpp>

#undef Horizontal
#undef Vertical
#undef Radial90
#undef Radial180
#undef Radial360
namespace GlobalNamespace {
	enum class FillMethod : int
	{
		Horizontal = 0,
		Vertical = 1,
		Radial90 = 2,
		Radial180 = 3,
		Radial360 = 4
	};
}
