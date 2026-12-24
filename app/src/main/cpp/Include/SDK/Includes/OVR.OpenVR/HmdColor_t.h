#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct HmdColor_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "HmdColor_t", BNM::Image("Oculus.VR.dll"));
			}
			
			float r;
			float g;
			float b;
			float a;
			
			
		};
	}
}
