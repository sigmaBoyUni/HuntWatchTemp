#pragma once
#include <BNMIncludes.hpp>

#undef Visible
#undef Hidden
#undef Scroll
namespace UnityEngine {
	namespace Yoga {
		enum class YogaOverflow : int
		{
			Visible = 0,
			Hidden = 1,
			Scroll = 2
		};
	}
}
