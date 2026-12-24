#pragma once
#include <BNMIncludes.hpp>

#undef OverlayIntersectionPrimitiveType_Rectangle
#undef OverlayIntersectionPrimitiveType_Circle
namespace OVR {
	namespace OpenVR {
		enum class EVROverlayIntersectionMaskPrimitiveType : int
		{
			OverlayIntersectionPrimitiveType_Rectangle = 0,
			OverlayIntersectionPrimitiveType_Circle = 1
		};
	}
}
