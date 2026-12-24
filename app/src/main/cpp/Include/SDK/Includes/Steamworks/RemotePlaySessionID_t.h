#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct RemotePlaySessionID_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "RemotePlaySessionID_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		BNM::Types::uint m_RemotePlaySessionID;
		
		
	};
}
