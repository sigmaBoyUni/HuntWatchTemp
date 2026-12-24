#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct TrackedKeyboardHandsVisibilityChangedEvent
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "TrackedKeyboardHandsVisibilityChangedEvent", BNM::Image("Oculus.VR.dll"));
		}
		
		bool leftVisible;
		bool rightVisible;
		
		
	};
}
