#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct VREvent_SeatedZeroPoseReset_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "VREvent_SeatedZeroPoseReset_t", BNM::Image("Oculus.VR.dll"));
			}
			
			bool bResetBySystemMenu;
			
			
		};
	}
}
