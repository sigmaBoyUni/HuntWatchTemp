#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct SteamShutdown_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamShutdown_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		
		
	};
}
