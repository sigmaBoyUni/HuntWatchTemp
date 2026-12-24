#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct SteamItemInstanceID_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamItemInstanceID_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static Steamworks::SteamItemInstanceID_t* Invalid;
		BNM::Types::ulong m_SteamItemInstanceID;
		
		
	};
}
