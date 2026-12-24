#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct ActiveBeaconsUpdated_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "ActiveBeaconsUpdated_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		
		
	};
}
