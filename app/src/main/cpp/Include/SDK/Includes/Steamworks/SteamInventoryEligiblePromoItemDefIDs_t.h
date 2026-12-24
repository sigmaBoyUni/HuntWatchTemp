#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct SteamInventoryEligiblePromoItemDefIDs_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamInventoryEligiblePromoItemDefIDs_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		int m_result;
		BNM::IL2CPP::Il2CppObject* m_steamID;
		int m_numEligiblePromoItemDefs;
		bool m_bCachedData;
		
		
	};
}
