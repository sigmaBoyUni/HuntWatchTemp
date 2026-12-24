#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct VROverlayIntersectionResults_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "VROverlayIntersectionResults_t", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* vPoint;
			BNM::IL2CPP::Il2CppObject* vNormal;
			BNM::IL2CPP::Il2CppObject* vUVs;
			float fDistance;
			
			
		};
	}
}
