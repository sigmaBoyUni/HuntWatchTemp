#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct UserFavoriteItemsListChanged_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "UserFavoriteItemsListChanged_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::IL2CPP::Il2CppObject* m_nPublishedFileId;
		int m_eResult;
		bool m_bWasAddRequest;
		
		
	};
}
