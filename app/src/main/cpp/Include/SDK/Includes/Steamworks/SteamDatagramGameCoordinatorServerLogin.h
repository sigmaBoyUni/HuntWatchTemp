#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct SteamDatagramGameCoordinatorServerLogin
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamDatagramGameCoordinatorServerLogin", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* m_identity;
		BNM::IL2CPP::Il2CppObject* m_routing;
		BNM::IL2CPP::Il2CppObject* m_nAppID;
		BNM::IL2CPP::Il2CppObject* m_rtime;
		int m_cbAppData;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* m_appData;
		
		
	};
}
