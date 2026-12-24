#pragma once
#include <BNMIncludes.hpp>

#undef Auto
#undef FlexStart
#undef Center
#undef FlexEnd
#undef Stretch
#undef Baseline
#undef SpaceBetween
#undef SpaceAround
namespace UnityEngine {
	namespace Yoga {
		enum class YogaAlign : int
		{
			Auto = 0,
			FlexStart = 1,
			Center = 2,
			FlexEnd = 3,
			Stretch = 4,
			Baseline = 5,
			SpaceBetween = 6,
			SpaceAround = 7
		};
	}
}
