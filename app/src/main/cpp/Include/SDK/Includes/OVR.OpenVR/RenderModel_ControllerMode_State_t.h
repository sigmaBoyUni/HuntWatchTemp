#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct RenderModel_ControllerMode_State_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "RenderModel_ControllerMode_State_t", BNM::Image("Oculus.VR.dll"));
			}
			
			bool bScrollWheelVisible;
			
			
		};
	}
}
