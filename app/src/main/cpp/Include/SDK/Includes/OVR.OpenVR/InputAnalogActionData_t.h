#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct InputAnalogActionData_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "InputAnalogActionData_t", BNM::Image("Oculus.VR.dll"));
			}
			
			bool bActive;
			BNM::Types::ulong activeOrigin;
			float x;
			float y;
			float z;
			float deltaX;
			float deltaY;
			float deltaZ;
			float fUpdateTime;
			
			
		};
	}
}
