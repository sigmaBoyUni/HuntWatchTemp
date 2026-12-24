#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Transform
#undef ClipRectSize
#undef Clipping
#undef ClippingHierarchy
#undef Visuals
#undef VisualsHierarchy
#undef Opacity
#undef OpacityHierarchy
#undef Color
namespace UnityEngine {
	namespace UIElements {
		namespace UIR {
			enum class RenderDataDirtyTypes : int
			{
				None = 0,
				Transform = 1,
				ClipRectSize = 2,
				Clipping = 4,
				ClippingHierarchy = 8,
				Visuals = 16,
				VisualsHierarchy = 32,
				Opacity = 64,
				OpacityHierarchy = 128,
				Color = 256
			};
		}
	}
}
