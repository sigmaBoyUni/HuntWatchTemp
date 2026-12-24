#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct VREvent_Reserved_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "VREvent_Reserved_t", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::Types::ulong reserved0;
			BNM::Types::ulong reserved1;
			BNM::Types::ulong reserved2;
			BNM::Types::ulong reserved3;
			
			
		};
	}
}
