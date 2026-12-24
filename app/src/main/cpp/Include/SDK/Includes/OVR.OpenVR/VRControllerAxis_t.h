#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct VRControllerAxis_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "VRControllerAxis_t", BNM::Image("Oculus.VR.dll"));
			}
			
			float x;
			float y;
			
			
		};
	}
}
