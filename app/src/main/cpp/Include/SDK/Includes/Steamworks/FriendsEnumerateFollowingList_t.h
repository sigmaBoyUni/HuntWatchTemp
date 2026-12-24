#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct FriendsEnumerateFollowingList_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "FriendsEnumerateFollowingList_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		int m_eResult;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* m_rgSteamID;
		int m_nResultsReturned;
		int m_nTotalResultCount;
		
		
	};
}
