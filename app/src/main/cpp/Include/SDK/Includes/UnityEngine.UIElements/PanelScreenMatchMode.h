#pragma once
#include <BNMIncludes.hpp>

#undef MatchWidthOrHeight
#undef Shrink
#undef Expand
namespace UnityEngine {
	namespace UIElements {
		enum class PanelScreenMatchMode : int
		{
			MatchWidthOrHeight = 0,
			Shrink = 1,
			Expand = 2
		};
	}
}
