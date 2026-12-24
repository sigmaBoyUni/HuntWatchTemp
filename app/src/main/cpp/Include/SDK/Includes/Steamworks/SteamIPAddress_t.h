#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct SteamIPAddress_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamIPAddress_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		int64_t m_ip0;
		int64_t m_ip1;
		int m_eType;
		
		
	};
}
