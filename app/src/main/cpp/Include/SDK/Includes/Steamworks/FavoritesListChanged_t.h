#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct FavoritesListChanged_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "FavoritesListChanged_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::Types::uint m_nIP;
		BNM::Types::uint m_nQueryPort;
		BNM::Types::uint m_nConnPort;
		BNM::Types::uint m_nAppID;
		BNM::Types::uint m_nFlags;
		bool m_bAdd;
		BNM::IL2CPP::Il2CppObject* m_unAccountId;
		
		
	};
}
