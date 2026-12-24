#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct SteamItemDef_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamItemDef_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		int m_SteamItemDef;
		
		
	};
}
