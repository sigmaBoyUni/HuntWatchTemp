#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct LicensesUpdated_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "LicensesUpdated_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		
		
	};
}
