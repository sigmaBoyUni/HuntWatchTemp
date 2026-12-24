#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct ControllerDigitalActionHandle_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "ControllerDigitalActionHandle_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		BNM::Types::ulong m_ControllerDigitalActionHandle;
		
		
	};
}
