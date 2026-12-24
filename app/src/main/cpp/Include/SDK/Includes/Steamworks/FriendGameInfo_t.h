#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct FriendGameInfo_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "FriendGameInfo_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* m_gameID;
		BNM::Types::uint m_unGameIP;
		BNM::Types::ushort m_usGamePort;
		BNM::Types::ushort m_usQueryPort;
		BNM::IL2CPP::Il2CppObject* m_steamIDLobby;
		
		
	};
}
