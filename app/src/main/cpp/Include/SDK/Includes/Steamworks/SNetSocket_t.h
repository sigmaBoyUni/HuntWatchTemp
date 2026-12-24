#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct SNetSocket_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SNetSocket_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		BNM::Types::uint m_SNetSocket;
		
		
	};
}
