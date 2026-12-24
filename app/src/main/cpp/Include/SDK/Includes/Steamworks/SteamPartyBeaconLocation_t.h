#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct SteamPartyBeaconLocation_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamPartyBeaconLocation_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		int m_eType;
		BNM::Types::ulong m_ulLocationID;
		
		
	};
}
