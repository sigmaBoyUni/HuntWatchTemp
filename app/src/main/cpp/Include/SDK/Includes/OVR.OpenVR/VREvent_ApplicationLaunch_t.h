#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct VREvent_ApplicationLaunch_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "VREvent_ApplicationLaunch_t", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::Types::uint pid;
			BNM::Types::uint unArgsHandle;
			
			
		};
	}
}
