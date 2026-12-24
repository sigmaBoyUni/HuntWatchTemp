#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct HmdVector4_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "HmdVector4_t", BNM::Image("Oculus.VR.dll"));
			}
			
			float v0;
			float v1;
			float v2;
			float v3;
			
			
		};
	}
}
