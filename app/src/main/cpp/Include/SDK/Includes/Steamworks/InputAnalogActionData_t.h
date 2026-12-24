#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct InputAnalogActionData_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "InputAnalogActionData_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		int eMode;
		float x;
		float y;
		BNM::Types::byte bActive;
		
		
	};
}
