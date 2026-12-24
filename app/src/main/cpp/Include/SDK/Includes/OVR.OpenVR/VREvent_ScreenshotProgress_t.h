#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct VREvent_ScreenshotProgress_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "VREvent_ScreenshotProgress_t", BNM::Image("Oculus.VR.dll"));
			}
			
			float progress;
			
			
		};
	}
}
