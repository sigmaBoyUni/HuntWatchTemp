#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct HmdQuaternionf_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "HmdQuaternionf_t", BNM::Image("Oculus.VR.dll"));
			}
			
			float w;
			float x;
			float y;
			float z;
			
			
		};
	}
}
