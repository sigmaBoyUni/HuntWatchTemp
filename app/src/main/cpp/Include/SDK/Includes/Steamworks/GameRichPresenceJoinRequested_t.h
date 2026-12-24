#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct GameRichPresenceJoinRequested_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "GameRichPresenceJoinRequested_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::IL2CPP::Il2CppObject* m_steamIDFriend;
		BNM::Structures::Mono::String* m_rgchConnect;
		
		
	};
}
