#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct HTML_CanGoBackAndForward_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "HTML_CanGoBackAndForward_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::IL2CPP::Il2CppObject* unBrowserHandle;
		bool bCanGoBack;
		bool bCanGoForward;
		
		
	};
}
