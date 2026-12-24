#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct TrackedDevicePose_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "TrackedDevicePose_t", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* mDeviceToAbsoluteTracking;
			BNM::IL2CPP::Il2CppObject* vVelocity;
			BNM::IL2CPP::Il2CppObject* vAngularVelocity;
			int eTrackingResult;
			bool bPoseIsValid;
			bool bDeviceIsConnected;
			
			
		};
	}
}
