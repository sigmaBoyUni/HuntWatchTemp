#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct HIDPageUsage
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "HIDPageUsage", BNM::Image("Unity.InputSystem.dll"));
		}
		
		int page;
		int usage;
		
		
	};
}
