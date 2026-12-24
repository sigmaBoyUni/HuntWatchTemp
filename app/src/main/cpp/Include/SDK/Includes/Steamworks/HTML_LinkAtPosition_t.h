#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct HTML_LinkAtPosition_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "HTML_LinkAtPosition_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::IL2CPP::Il2CppObject* unBrowserHandle;
		BNM::Types::uint x;
		BNM::Types::uint y;
		BNM::Structures::Mono::String* pchURL;
		bool bInput;
		bool bLiveLink;
		
		
	};
}
