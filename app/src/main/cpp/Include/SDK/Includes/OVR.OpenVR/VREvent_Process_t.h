#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct VREvent_Process_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "VREvent_Process_t", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::Types::uint pid;
			BNM::Types::uint oldPid;
			bool bForced;
			
			
		};
	}
}
