#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct InputDigitalActionData_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "InputDigitalActionData_t", BNM::Image("Oculus.VR.dll"));
			}
			
			bool bActive;
			BNM::Types::ulong activeOrigin;
			bool bState;
			bool bChanged;
			float fUpdateTime;
			
			
		};
	}
}
