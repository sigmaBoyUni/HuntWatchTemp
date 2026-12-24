#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct PartyBeaconID_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "PartyBeaconID_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static Steamworks::PartyBeaconID_t* Invalid;
		BNM::Types::ulong m_PartyBeaconID;
		
		
	};
}
