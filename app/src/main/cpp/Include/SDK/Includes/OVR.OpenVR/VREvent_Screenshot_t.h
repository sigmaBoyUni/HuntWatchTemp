#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct VREvent_Screenshot_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "VREvent_Screenshot_t", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::Types::uint handle;
			BNM::Types::uint type;
			
			
		};
	}
}
