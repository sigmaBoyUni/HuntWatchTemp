#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct InputPoseActionData_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "InputPoseActionData_t", BNM::Image("Oculus.VR.dll"));
			}
			
			bool bActive;
			BNM::Types::ulong activeOrigin;
			BNM::IL2CPP::Il2CppObject* pose;
			
			
		};
	}
}
