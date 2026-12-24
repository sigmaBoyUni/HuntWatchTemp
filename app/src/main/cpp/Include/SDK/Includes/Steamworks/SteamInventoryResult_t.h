#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct SteamInventoryResult_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamInventoryResult_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static Steamworks::SteamInventoryResult_t* Invalid;
		int m_SteamInventoryResult;
		
		
	};
}
