#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct HmdVector3d_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "HmdVector3d_t", BNM::Image("Oculus.VR.dll"));
			}
			
			double v0;
			double v1;
			double v2;
			
			
		};
	}
}
