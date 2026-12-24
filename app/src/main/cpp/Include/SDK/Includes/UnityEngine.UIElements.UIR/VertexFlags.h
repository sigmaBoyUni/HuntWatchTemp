#pragma once
#include <BNMIncludes.hpp>

#undef IsSolid
#undef IsText
#undef IsTextured
#undef IsDynamic
#undef IsSvgGradients
#undef LastType
#undef IsGraphViewEdge
namespace UnityEngine {
	namespace UIElements {
		namespace UIR {
			enum class VertexFlags : int
			{
				IsSolid = 0,
				IsText = 1,
				IsTextured = 2,
				IsDynamic = 3,
				IsSvgGradients = 4,
				LastType = 10,
				IsGraphViewEdge = 10
			};
		}
	}
}
