#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct HmdRect2_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "HmdRect2_t", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* vTopLeft;
			BNM::IL2CPP::Il2CppObject* vBottomRight;
			
			
		};
	}
}
