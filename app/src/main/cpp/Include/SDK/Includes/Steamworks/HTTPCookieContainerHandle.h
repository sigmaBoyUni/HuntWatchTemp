#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct HTTPCookieContainerHandle
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "HTTPCookieContainerHandle", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static Steamworks::HTTPCookieContainerHandle* Invalid;
		BNM::Types::uint m_HTTPCookieContainerHandle;
		
		
	};
}
