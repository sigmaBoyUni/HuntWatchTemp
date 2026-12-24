#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct HmdQuaternion_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "HmdQuaternion_t", BNM::Image("Oculus.VR.dll"));
			}
			
			double w;
			double x;
			double y;
			double z;
			
			
		};
	}
}
