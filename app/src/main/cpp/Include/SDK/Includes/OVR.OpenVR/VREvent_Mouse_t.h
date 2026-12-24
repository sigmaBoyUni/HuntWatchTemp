#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct VREvent_Mouse_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "VREvent_Mouse_t", BNM::Image("Oculus.VR.dll"));
			}
			
			float x;
			float y;
			BNM::Types::uint button;
			
			
		};
	}
}
