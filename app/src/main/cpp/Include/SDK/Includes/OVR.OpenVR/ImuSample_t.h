#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct ImuSample_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "ImuSample_t", BNM::Image("Oculus.VR.dll"));
			}
			
			double fSampleTime;
			BNM::IL2CPP::Il2CppObject* vAccel;
			BNM::IL2CPP::Il2CppObject* vGyro;
			BNM::Types::uint unOffScaleFlags;
			
			
		};
	}
}
