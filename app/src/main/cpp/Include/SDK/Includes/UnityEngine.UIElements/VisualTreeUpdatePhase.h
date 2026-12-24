#pragma once
#include <BNMIncludes.hpp>

#undef ViewData
#undef Bindings
#undef Animation
#undef Styles
#undef Layout
#undef TransformClip
#undef Repaint
#undef Count
namespace UnityEngine {
	namespace UIElements {
		enum class VisualTreeUpdatePhase : int
		{
			ViewData = 0,
			Bindings = 1,
			Animation = 2,
			Styles = 3,
			Layout = 4,
			TransformClip = 5,
			Repaint = 6,
			Count = 7
		};
	}
}
