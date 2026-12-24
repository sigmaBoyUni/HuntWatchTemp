#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct ControllerHandle_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "ControllerHandle_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		BNM::Types::ulong m_ControllerHandle;
		
		
	};
}
