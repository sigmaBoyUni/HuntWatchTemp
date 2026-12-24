#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct HTML_CloseBrowser_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "HTML_CloseBrowser_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::IL2CPP::Il2CppObject* unBrowserHandle;
		
		
	};
}
