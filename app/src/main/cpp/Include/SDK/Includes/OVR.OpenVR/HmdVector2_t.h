#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct HmdVector2_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "HmdVector2_t", BNM::Image("Oculus.VR.dll"));
			}
			
			float v0;
			float v1;
			
			
		};
	}
}
