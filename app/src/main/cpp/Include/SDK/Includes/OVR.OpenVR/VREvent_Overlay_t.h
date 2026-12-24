#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct VREvent_Overlay_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "VREvent_Overlay_t", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::Types::ulong overlayHandle;
			BNM::Types::ulong devicePath;
			
			
		};
	}
}
