#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct VREvent_Ipd_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "VREvent_Ipd_t", BNM::Image("Oculus.VR.dll"));
			}
			
			float ipdMeters;
			
			
		};
	}
}
