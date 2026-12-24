#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct VirtualKeyboardModelVisibility
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "VirtualKeyboardModelVisibility", BNM::Image("Oculus.VR.dll"));
		}
		
		int _visible;
		
		
	};
}
