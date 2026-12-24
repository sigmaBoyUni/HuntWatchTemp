#pragma once
#include <BNMIncludes.hpp>

#undef VRApplicationTransition_None
#undef VRApplicationTransition_OldAppQuitSent
#undef VRApplicationTransition_WaitingForExternalLaunch
#undef VRApplicationTransition_NewAppLaunched
namespace OVR {
	namespace OpenVR {
		enum class EVRApplicationTransitionState : int
		{
			VRApplicationTransition_None = 0,
			VRApplicationTransition_OldAppQuitSent = 10,
			VRApplicationTransition_WaitingForExternalLaunch = 11,
			VRApplicationTransition_NewAppLaunched = 20
		};
	}
}
