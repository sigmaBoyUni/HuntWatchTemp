#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct SNetListenSocket_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SNetListenSocket_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		BNM::Types::uint m_SNetListenSocket;
		
		
	};
}
