#pragma once
#include <BNMIncludes.hpp>

#undef VRApplication_Other
#undef VRApplication_Scene
#undef VRApplication_Overlay
#undef VRApplication_Background
#undef VRApplication_Utility
#undef VRApplication_VRMonitor
#undef VRApplication_SteamWatchdog
#undef VRApplication_Bootstrapper
#undef VRApplication_Max
namespace OVR {
	namespace OpenVR {
		enum class EVRApplicationType : int
		{
			VRApplication_Other = 0,
			VRApplication_Scene = 1,
			VRApplication_Overlay = 2,
			VRApplication_Background = 3,
			VRApplication_Utility = 4,
			VRApplication_VRMonitor = 5,
			VRApplication_SteamWatchdog = 6,
			VRApplication_Bootstrapper = 7,
			VRApplication_Max = 8
		};
	}
}
