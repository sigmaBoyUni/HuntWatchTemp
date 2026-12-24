#pragma once
#include <BNMIncludes.hpp>

#undef VROverlayTransform_Absolute
#undef VROverlayTransform_TrackedDeviceRelative
#undef VROverlayTransform_SystemOverlay
#undef VROverlayTransform_TrackedComponent
namespace OVR {
	namespace OpenVR {
		enum class VROverlayTransformType : int
		{
			VROverlayTransform_Absolute = 0,
			VROverlayTransform_TrackedDeviceRelative = 1,
			VROverlayTransform_SystemOverlay = 2,
			VROverlayTransform_TrackedComponent = 3
		};
	}
}
