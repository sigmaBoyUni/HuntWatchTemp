#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct SteamNetworkingErrMsg
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamNetworkingErrMsg", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* m_SteamNetworkingErrMsg;
		
		
	};
}
