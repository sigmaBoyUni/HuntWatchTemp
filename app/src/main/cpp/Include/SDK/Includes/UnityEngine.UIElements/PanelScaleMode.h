#pragma once
#include <BNMIncludes.hpp>

#undef ConstantPixelSize
#undef ConstantPhysicalSize
#undef ScaleWithScreenSize
namespace UnityEngine {
	namespace UIElements {
		enum class PanelScaleMode : int
		{
			ConstantPixelSize = 0,
			ConstantPhysicalSize = 1,
			ScaleWithScreenSize = 2
		};
	}
}
