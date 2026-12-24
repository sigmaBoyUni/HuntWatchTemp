#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct SteamAPICall_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamAPICall_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static Steamworks::SteamAPICall_t* Invalid;
		BNM::Types::ulong m_SteamAPICall;
		
		
	};
}
