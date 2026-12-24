#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct IPCountry_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "IPCountry_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		
		
	};
}
