#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct VRTextureWithDepth_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "VRTextureWithDepth_t", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* depth;
			
			
		};
	}
}
