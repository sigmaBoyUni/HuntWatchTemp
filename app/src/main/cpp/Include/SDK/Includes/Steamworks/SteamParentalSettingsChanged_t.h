#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct SteamParentalSettingsChanged_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamParentalSettingsChanged_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		
		
	};
}
