#pragma once
#include <BNMIncludes.hpp>

#undef Bindings
#undef ViewData
#undef Hierarchy
#undef Layout
#undef StyleSheet
#undef Styles
#undef Overflow
#undef BorderRadius
#undef BorderWidth
#undef Transform
#undef Size
#undef Repaint
#undef Opacity
#undef Color
#undef RenderHints
#undef TransitionProperty
namespace UnityEngine {
	namespace UIElements {
		enum class VersionChangeType : int
		{
			Bindings = 1,
			ViewData = 2,
			Hierarchy = 4,
			Layout = 8,
			StyleSheet = 16,
			Styles = 32,
			Overflow = 64,
			BorderRadius = 128,
			BorderWidth = 256,
			Transform = 512,
			Size = 1024,
			Repaint = 2048,
			Opacity = 4096,
			Color = 8192,
			RenderHints = 16384,
			TransitionProperty = 32768
		};
	}
}
