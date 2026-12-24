#pragma once
#include <BNMIncludes.hpp>

#undef Clipping
#undef Opacity
#undef Color
#undef TransformSize
#undef Visuals
#undef Count
namespace UnityEngine {
	namespace UIElements {
		namespace UIR {
			enum class RenderDataDirtyTypeClasses : int
			{
				Clipping = 0,
				Opacity = 1,
				Color = 2,
				TransformSize = 3,
				Visuals = 4,
				Count = 5
			};
		}
	}
}
