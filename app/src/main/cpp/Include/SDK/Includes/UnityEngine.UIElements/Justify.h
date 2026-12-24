#pragma once
#include <BNMIncludes.hpp>

#undef FlexStart
#undef Center
#undef FlexEnd
#undef SpaceBetween
#undef SpaceAround
namespace UnityEngine {
	namespace UIElements {
		enum class Justify : int
		{
			FlexStart = 0,
			Center = 1,
			FlexEnd = 2,
			SpaceBetween = 3,
			SpaceAround = 4
		};
	}
}
