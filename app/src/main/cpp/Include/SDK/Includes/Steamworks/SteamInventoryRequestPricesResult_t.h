#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct SteamInventoryRequestPricesResult_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamInventoryRequestPricesResult_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		int m_result;
		BNM::Structures::Mono::String* m_rgchCurrency;
		
		
	};
}
