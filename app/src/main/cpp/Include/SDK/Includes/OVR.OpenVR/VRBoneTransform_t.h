#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct VRBoneTransform_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "VRBoneTransform_t", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* position;
			BNM::IL2CPP::Il2CppObject* orientation;
			
			
		};
	}
}
