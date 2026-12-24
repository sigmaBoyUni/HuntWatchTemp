#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct InputDigitalActionHandle_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "InputDigitalActionHandle_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		BNM::Types::ulong m_InputDigitalActionHandle;
		
		
	};
}
