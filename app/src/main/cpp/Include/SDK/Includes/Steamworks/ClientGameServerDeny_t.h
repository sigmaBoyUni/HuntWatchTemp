#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct ClientGameServerDeny_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "ClientGameServerDeny_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::Types::uint m_uAppID;
		BNM::Types::uint m_unGameServerIP;
		BNM::Types::ushort m_usGameServerPort;
		BNM::Types::ushort m_bSecure;
		BNM::Types::uint m_uReason;
		
		
	};
}
