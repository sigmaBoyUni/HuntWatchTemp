#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct GCMessageFailed_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "GCMessageFailed_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		
		
	};
}
