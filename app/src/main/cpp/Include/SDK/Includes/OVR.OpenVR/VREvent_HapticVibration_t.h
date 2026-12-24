#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct VREvent_HapticVibration_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "VREvent_HapticVibration_t", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::Types::ulong containerHandle;
			BNM::Types::ulong componentHandle;
			float fDurationSeconds;
			float fFrequency;
			float fAmplitude;
			
			
		};
	}
}
