#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct DistortionCoordinates_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "DistortionCoordinates_t", BNM::Image("Oculus.VR.dll"));
			}
			
			float rfRed0;
			float rfRed1;
			float rfGreen0;
			float rfGreen1;
			float rfBlue0;
			float rfBlue1;
			
			
		};
	}
}
