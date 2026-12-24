#pragma once
#include <BNMIncludes.hpp>

#undef Prelayout
#undef Layout
#undef PostLayout
#undef PreRender
#undef LatePreRender
#undef MaxUpdateValue
namespace UnityEngine {
	namespace UI {
		enum class CanvasUpdate : int
		{
			Prelayout = 0,
			Layout = 1,
			PostLayout = 2,
			PreRender = 3,
			LatePreRender = 4,
			MaxUpdateValue = 5
		};
	}
}
