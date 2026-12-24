#pragma once
#include <BNMIncludes.hpp>

#undef Vertical
#undef Horizontal
#undef VerticalAndHorizontal
namespace UnityEngine {
	namespace UIElements {
		enum class ScrollViewMode : int
		{
			Vertical = 0,
			Horizontal = 1,
			VerticalAndHorizontal = 2
		};
	}
}
