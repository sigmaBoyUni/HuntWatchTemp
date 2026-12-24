#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct SteamRelayNetworkStatus_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamRelayNetworkStatus_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		int m_eAvail;
		int m_bPingMeasurementInProgress;
		int m_eAvailNetworkConfig;
		int m_eAvailAnyRelay;
		BNM::Structures::Mono::String* m_debugMsg;
		
		
	};
}
