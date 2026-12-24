#pragma once
#include <BNMIncludes.hpp>

#undef Auto
#undef FlexStart
#undef Center
#undef FlexEnd
#undef Stretch
namespace UnityEngine {
	namespace UIElements {
		enum class Align : int
		{
			Auto = 0,
			FlexStart = 1,
			Center = 2,
			FlexEnd = 3,
			Stretch = 4
		};
	}
}
