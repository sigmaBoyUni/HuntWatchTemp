#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct FriendsGroupID_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "FriendsGroupID_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static Steamworks::FriendsGroupID_t* Invalid;
		short m_FriendsGroupID;
		
		
	};
}
