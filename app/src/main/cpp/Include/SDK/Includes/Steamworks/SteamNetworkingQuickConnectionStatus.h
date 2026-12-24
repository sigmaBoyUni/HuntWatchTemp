#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct SteamNetworkingQuickConnectionStatus
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamNetworkingQuickConnectionStatus", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		int m_eState;
		int m_nPing;
		float m_flConnectionQualityLocal;
		float m_flConnectionQualityRemote;
		float m_flOutPacketsPerSec;
		float m_flOutBytesPerSec;
		float m_flInPacketsPerSec;
		float m_flInBytesPerSec;
		int m_nSendRateBytesPerSecond;
		int m_cbPendingUnreliable;
		int m_cbPendingReliable;
		int m_cbSentUnackedReliable;
		BNM::IL2CPP::Il2CppObject* m_usecQueueTime;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* reserved;
		
		
	};
}
