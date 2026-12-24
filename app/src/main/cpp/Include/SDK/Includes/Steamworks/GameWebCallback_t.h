#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct GameWebCallback_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "GameWebCallback_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::Structures::Mono::String* m_szURL;
		
		
	};
}
