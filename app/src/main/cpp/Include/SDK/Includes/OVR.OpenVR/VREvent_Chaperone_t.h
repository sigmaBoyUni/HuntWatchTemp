#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct VREvent_Chaperone_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "VREvent_Chaperone_t", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::Types::ulong m_nPreviousUniverse;
			BNM::Types::ulong m_nCurrentUniverse;
			
			
		};
	}
}
