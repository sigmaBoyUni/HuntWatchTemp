#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct HTML_FinishedRequest_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "HTML_FinishedRequest_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::IL2CPP::Il2CppObject* unBrowserHandle;
		BNM::Structures::Mono::String* pchURL;
		BNM::Structures::Mono::String* pchPageTitle;
		
		
	};
}
