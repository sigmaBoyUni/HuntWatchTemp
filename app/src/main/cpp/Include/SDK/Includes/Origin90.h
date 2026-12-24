#pragma once
#include <BNMIncludes.hpp>

#undef BottomLeft
#undef TopLeft
#undef TopRight
#undef BottomRight
namespace GlobalNamespace {
	enum class Origin90 : int
	{
		BottomLeft = 0,
		TopLeft = 1,
		TopRight = 2,
		BottomRight = 3
	};
}
