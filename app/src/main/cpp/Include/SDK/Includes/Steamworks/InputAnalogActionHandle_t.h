#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct InputAnalogActionHandle_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "InputAnalogActionHandle_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		BNM::Types::ulong m_InputAnalogActionHandle;
		
		
	};
}
