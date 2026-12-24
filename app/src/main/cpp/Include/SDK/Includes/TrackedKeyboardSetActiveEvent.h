#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct TrackedKeyboardSetActiveEvent
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "TrackedKeyboardSetActiveEvent", BNM::Image("Oculus.VR.dll"));
		}
		
		bool IsEnabled;
		
		
	};
}
