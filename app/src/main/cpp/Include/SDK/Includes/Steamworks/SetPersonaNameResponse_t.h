#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct SetPersonaNameResponse_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SetPersonaNameResponse_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		bool m_bSuccess;
		bool m_bLocalSuccess;
		int m_result;
		
		
	};
}
