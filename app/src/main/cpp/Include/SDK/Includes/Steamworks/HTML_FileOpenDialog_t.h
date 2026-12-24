#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct HTML_FileOpenDialog_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "HTML_FileOpenDialog_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::IL2CPP::Il2CppObject* unBrowserHandle;
		BNM::Structures::Mono::String* pchTitle;
		BNM::Structures::Mono::String* pchInitialFile;
		
		
	};
}
