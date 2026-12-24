#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct HTML_NewWindow_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "HTML_NewWindow_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::IL2CPP::Il2CppObject* unBrowserHandle;
		BNM::Structures::Mono::String* pchURL;
		BNM::Types::uint unX;
		BNM::Types::uint unY;
		BNM::Types::uint unWide;
		BNM::Types::uint unTall;
		BNM::IL2CPP::Il2CppObject* unNewWindow_BrowserHandle_IGNORE;
		
		
	};
}
