#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct SteamInventoryUpdateHandle_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamInventoryUpdateHandle_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static Steamworks::SteamInventoryUpdateHandle_t* Invalid;
		BNM::Types::ulong m_SteamInventoryUpdateHandle;
		
		
	};
}
