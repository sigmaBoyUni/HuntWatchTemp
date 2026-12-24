#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct P2PSessionState_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "P2PSessionState_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		BNM::Types::byte m_bConnectionActive;
		BNM::Types::byte m_bConnecting;
		BNM::Types::byte m_eP2PSessionError;
		BNM::Types::byte m_bUsingRelay;
		int m_nBytesQueuedForSend;
		int m_nPacketsQueuedForSend;
		BNM::Types::uint m_nRemoteIP;
		BNM::Types::ushort m_nRemotePort;
		
		
	};
}
