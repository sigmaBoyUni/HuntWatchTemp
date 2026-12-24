#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct InputDigitalActionData_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "InputDigitalActionData_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		BNM::Types::byte bState;
		BNM::Types::byte bActive;
		
		
	};
}
