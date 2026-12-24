#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct HSteamNetPollGroup
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "HSteamNetPollGroup", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static Steamworks::HSteamNetPollGroup* Invalid;
		BNM::Types::uint m_HSteamNetPollGroup;
		
		
	};
}
