#pragma once
#include <BNMIncludes.hpp>

#undef Visible
#undef Hidden
#undef Scroll
namespace UnityEngine {
	namespace UIElements {
		enum class OverflowInternal : int
		{
			Visible = 0,
			Hidden = 1,
			Scroll = 2
		};
	}
}
