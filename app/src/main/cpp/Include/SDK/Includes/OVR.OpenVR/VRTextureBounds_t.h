#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct VRTextureBounds_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "VRTextureBounds_t", BNM::Image("Oculus.VR.dll"));
			}
			
			float uMin;
			float vMin;
			float uMax;
			float vMax;
			
			
		};
	}
}
