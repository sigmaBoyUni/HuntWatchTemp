#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct NewUrlLaunchParameters_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "NewUrlLaunchParameters_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		
		
	};
}
