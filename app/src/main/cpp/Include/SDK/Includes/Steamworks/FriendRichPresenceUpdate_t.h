#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct FriendRichPresenceUpdate_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "FriendRichPresenceUpdate_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::IL2CPP::Il2CppObject* m_steamIDFriend;
		BNM::IL2CPP::Il2CppObject* m_nAppID;
		
		
	};
}
