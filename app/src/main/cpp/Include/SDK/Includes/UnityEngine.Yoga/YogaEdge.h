#pragma once
#include <BNMIncludes.hpp>

#undef Left
#undef Top
#undef Right
#undef Bottom
#undef Start
#undef End
#undef Horizontal
#undef Vertical
#undef All
namespace UnityEngine {
	namespace Yoga {
		enum class YogaEdge : int
		{
			Left = 0,
			Top = 1,
			Right = 2,
			Bottom = 3,
			Start = 4,
			End = 5,
			Horizontal = 6,
			Vertical = 7,
			All = 8
		};
	}
}
