#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct FriendSessionStateInfo_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "FriendSessionStateInfo_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		BNM::Types::uint m_uiOnlineSessionInstances;
		BNM::Types::byte m_uiPublishedToFriendsSessionInstance;
		
		
	};
}
