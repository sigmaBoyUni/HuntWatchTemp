#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct HHTMLBrowser
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "HHTMLBrowser", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static Steamworks::HHTMLBrowser* Invalid;
		BNM::Types::uint m_HHTMLBrowser;
		
		
	};
}
