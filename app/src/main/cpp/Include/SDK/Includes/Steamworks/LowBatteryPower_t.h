#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct LowBatteryPower_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "LowBatteryPower_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::Types::byte m_nMinutesBatteryLeft;
		
		
	};
}
