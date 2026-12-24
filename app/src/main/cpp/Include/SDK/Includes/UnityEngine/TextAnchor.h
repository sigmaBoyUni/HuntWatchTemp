#pragma once
#include <BNMIncludes.hpp>

#undef UpperLeft
#undef UpperCenter
#undef UpperRight
#undef MiddleLeft
#undef MiddleCenter
#undef MiddleRight
#undef LowerLeft
#undef LowerCenter
#undef LowerRight
namespace UnityEngine {
	enum class TextAnchor : int
	{
		UpperLeft = 0,
		UpperCenter = 1,
		UpperRight = 2,
		MiddleLeft = 3,
		MiddleCenter = 4,
		MiddleRight = 5,
		LowerLeft = 6,
		LowerCenter = 7,
		LowerRight = 8
	};
}
