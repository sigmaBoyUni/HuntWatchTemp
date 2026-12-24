#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct HTTPRequestHandle
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "HTTPRequestHandle", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static Steamworks::HTTPRequestHandle* Invalid;
		BNM::Types::uint m_HTTPRequestHandle;
		
		
	};
}
