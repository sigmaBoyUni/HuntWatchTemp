#pragma once
#include <BNMIncludes.hpp>

#undef Auto
#undef AlwaysVisible
#undef Hidden
namespace UnityEngine {
	namespace UIElements {
		enum class ScrollerVisibility : int
		{
			Auto = 0,
			AlwaysVisible = 1,
			Hidden = 2
		};
	}
}
