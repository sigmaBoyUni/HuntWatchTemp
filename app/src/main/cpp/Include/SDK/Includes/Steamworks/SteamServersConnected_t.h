#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct SteamServersConnected_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamServersConnected_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		
		
	};
}
