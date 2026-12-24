#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct SteamNetworkingMessage_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamNetworkingMessage_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		BNM::Types::nuint m_pData;
		int m_cbSize;
		BNM::IL2CPP::Il2CppObject* m_conn;
		BNM::IL2CPP::Il2CppObject* m_identityPeer;
		int64_t m_nConnUserData;
		BNM::IL2CPP::Il2CppObject* m_usecTimeReceived;
		int64_t m_nMessageNumber;
		BNM::Types::nuint m_pfnFreeData;
		BNM::Types::nuint m_pfnRelease;
		int m_nChannel;
		int m_nFlags;
		int64_t m_nUserData;
		
		
	};
}
