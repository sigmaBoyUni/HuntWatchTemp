#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct VROverlayIntersectionParams_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "VROverlayIntersectionParams_t", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* vSource;
			BNM::IL2CPP::Il2CppObject* vDirection;
			int eOrigin;
			
			
		};
	}
}
