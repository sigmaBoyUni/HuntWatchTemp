#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct JoinPartyCallback_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "JoinPartyCallback_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		int m_eResult;
		BNM::IL2CPP::Il2CppObject* m_ulBeaconID;
		BNM::IL2CPP::Il2CppObject* m_SteamIDBeaconOwner;
		BNM::Structures::Mono::String* m_rgchConnectString;
		
		
	};
}
