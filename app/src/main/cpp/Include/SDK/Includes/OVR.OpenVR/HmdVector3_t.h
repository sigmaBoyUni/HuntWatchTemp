#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct HmdVector3_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "HmdVector3_t", BNM::Image("Oculus.VR.dll"));
			}
			
			float v0;
			float v1;
			float v2;
			
			
		};
	}
}
