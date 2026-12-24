#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct HmdQuad_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "HmdQuad_t", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* vCorners0;
			BNM::IL2CPP::Il2CppObject* vCorners1;
			BNM::IL2CPP::Il2CppObject* vCorners2;
			BNM::IL2CPP::Il2CppObject* vCorners3;
			
			
		};
	}
}
