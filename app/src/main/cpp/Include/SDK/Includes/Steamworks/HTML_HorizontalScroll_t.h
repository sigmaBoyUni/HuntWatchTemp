#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct HTML_HorizontalScroll_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "HTML_HorizontalScroll_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::IL2CPP::Il2CppObject* unBrowserHandle;
		BNM::Types::uint unScrollMax;
		BNM::Types::uint unScrollCurrent;
		float flPageScale;
		bool bVisible;
		BNM::Types::uint unPageSize;
		
		
	};
}
