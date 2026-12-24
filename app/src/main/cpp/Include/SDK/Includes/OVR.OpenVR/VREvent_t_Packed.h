#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct VREvent_t_Packed
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "VREvent_t_Packed", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::Types::uint eventType;
			BNM::Types::uint trackedDeviceIndex;
			float eventAgeSeconds;
			BNM::IL2CPP::Il2CppObject* data;
			
			
		};
	}
}
