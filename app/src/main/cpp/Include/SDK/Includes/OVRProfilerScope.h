#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct OVRProfilerScope
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRProfilerScope", BNM::Image("Oculus.VR.dll"));
		}
		
		
		
	};
}
