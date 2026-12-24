#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct TrackedKeyboardVisibilityChangedEvent
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "TrackedKeyboardVisibilityChangedEvent", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::Structures::Mono::String* ActiveKeyboardName;
		int State;
		bool TrackingTimeout;
		
		
	};
}
