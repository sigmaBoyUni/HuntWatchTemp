#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct VREvent_EditingCameraSurface_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "VREvent_EditingCameraSurface_t", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::Types::ulong overlayHandle;
			BNM::Types::uint nVisualMode;
			
			
		};
	}
}
