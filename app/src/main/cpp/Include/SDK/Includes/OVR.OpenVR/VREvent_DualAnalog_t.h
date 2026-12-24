#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct VREvent_DualAnalog_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "VREvent_DualAnalog_t", BNM::Image("Oculus.VR.dll"));
			}
			
			float x;
			float y;
			float transformedX;
			float transformedY;
			int which;
			
			
		};
	}
}
