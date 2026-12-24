#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct ControllerActionSetHandle_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "ControllerActionSetHandle_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		BNM::Types::ulong m_ControllerActionSetHandle;
		
		
	};
}
