#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct HTML_StatusText_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "HTML_StatusText_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::IL2CPP::Il2CppObject* unBrowserHandle;
		BNM::Structures::Mono::String* pchMsg;
		
		
	};
}
