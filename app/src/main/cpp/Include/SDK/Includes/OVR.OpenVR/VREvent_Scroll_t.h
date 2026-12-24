#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct VREvent_Scroll_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "VREvent_Scroll_t", BNM::Image("Oculus.VR.dll"));
			}
			
			float xdelta;
			float ydelta;
			BNM::Types::uint repeatCount;
			
			
		};
	}
}
