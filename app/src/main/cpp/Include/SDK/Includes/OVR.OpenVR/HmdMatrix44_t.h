#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct HmdMatrix44_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "HmdMatrix44_t", BNM::Image("Oculus.VR.dll"));
			}
			
			float m0;
			float m1;
			float m2;
			float m3;
			float m4;
			float m5;
			float m6;
			float m7;
			float m8;
			float m9;
			float m10;
			float m11;
			float m12;
			float m13;
			float m14;
			float m15;
			
			
		};
	}
}
