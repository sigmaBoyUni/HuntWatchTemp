#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Curved
#undef RGSS4X
#undef NoDashboardTab
#undef AcceptsGamepadEvents
#undef ShowGamepadFocus
#undef SendVRScrollEvents
#undef SendVRTouchpadEvents
#undef ShowTouchPadScrollWheel
#undef TransferOwnershipToInternalProcess
#undef SideBySide_Parallel
#undef SideBySide_Crossed
#undef Panorama
#undef StereoPanorama
#undef SortWithNonSceneOverlays
#undef VisibleInDashboard
namespace OVR {
	namespace OpenVR {
		enum class VROverlayFlags : int
		{
			None = 0,
			Curved = 1,
			RGSS4X = 2,
			NoDashboardTab = 3,
			AcceptsGamepadEvents = 4,
			ShowGamepadFocus = 5,
			SendVRScrollEvents = 6,
			SendVRTouchpadEvents = 7,
			ShowTouchPadScrollWheel = 8,
			TransferOwnershipToInternalProcess = 9,
			SideBySide_Parallel = 10,
			SideBySide_Crossed = 11,
			Panorama = 12,
			StereoPanorama = 13,
			SortWithNonSceneOverlays = 14,
			VisibleInDashboard = 15
		};
	}
}
