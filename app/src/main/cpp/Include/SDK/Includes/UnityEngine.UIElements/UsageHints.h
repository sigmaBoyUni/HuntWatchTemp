#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef DynamicTransform
#undef GroupTransform
#undef MaskContainer
#undef DynamicColor
namespace UnityEngine {
	namespace UIElements {
		enum class UsageHints : int
		{
			None = 0,
			DynamicTransform = 1,
			GroupTransform = 2,
			MaskContainer = 4,
			DynamicColor = 8
		};
	}
}
