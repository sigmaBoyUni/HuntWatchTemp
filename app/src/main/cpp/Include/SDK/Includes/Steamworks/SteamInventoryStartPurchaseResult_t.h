#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct SteamInventoryStartPurchaseResult_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamInventoryStartPurchaseResult_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		int m_result;
		BNM::Types::ulong m_ulOrderID;
		BNM::Types::ulong m_ulTransID;
		
		
	};
}
