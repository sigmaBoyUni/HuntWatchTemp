#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct MarketEligibilityResponse_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "MarketEligibilityResponse_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		bool m_bAllowed;
		int m_eNotAllowedReason;
		BNM::IL2CPP::Il2CppObject* m_rtAllowedAtTime;
		int m_cdaySteamGuardRequiredDays;
		int m_cdayNewDeviceCooldown;
		
		
	};
}
