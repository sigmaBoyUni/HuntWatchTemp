#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct PersonaStateChange_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "PersonaStateChange_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::Types::ulong m_ulSteamID;
		int m_nChangeFlags;
		
		
	};
}
