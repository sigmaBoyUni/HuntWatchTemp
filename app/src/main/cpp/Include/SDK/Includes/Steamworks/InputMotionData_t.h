#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct InputMotionData_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "InputMotionData_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		float rotQuatX;
		float rotQuatY;
		float rotQuatZ;
		float rotQuatW;
		float posAccelX;
		float posAccelY;
		float posAccelZ;
		float rotVelX;
		float rotVelY;
		float rotVelZ;
		
		
	};
}
