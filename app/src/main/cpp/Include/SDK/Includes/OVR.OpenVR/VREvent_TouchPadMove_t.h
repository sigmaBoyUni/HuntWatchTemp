#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct VREvent_TouchPadMove_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "VREvent_TouchPadMove_t", BNM::Image("Oculus.VR.dll"));
			}
			
			bool bFingerDown;
			float flSecondsFingerDown;
			float fValueXFirst;
			float fValueYFirst;
			float fValueXRaw;
			float fValueYRaw;
			
			
		};
	}
}
