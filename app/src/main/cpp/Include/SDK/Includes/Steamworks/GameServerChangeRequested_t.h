#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct GameServerChangeRequested_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "GameServerChangeRequested_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::Structures::Mono::String* m_rgchServer;
		BNM::Structures::Mono::String* m_rgchPassword;
		
		
	};
}
