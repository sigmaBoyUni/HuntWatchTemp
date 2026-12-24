#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct HTML_URLChanged_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "HTML_URLChanged_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::IL2CPP::Il2CppObject* unBrowserHandle;
		BNM::Structures::Mono::String* pchURL;
		BNM::Structures::Mono::String* pchPostData;
		bool bIsRedirect;
		BNM::Structures::Mono::String* pchPageTitle;
		bool bNewNavigation;
		
		
	};
}
