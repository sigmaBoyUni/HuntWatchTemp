#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct SteamUGCQueryCompleted_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamUGCQueryCompleted_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::IL2CPP::Il2CppObject* m_handle;
		int m_eResult;
		BNM::Types::uint m_unNumResultsReturned;
		BNM::Types::uint m_unTotalMatchingResults;
		bool m_bCachedData;
		BNM::Structures::Mono::String* m_rgchNextCursor;
		
		
	};
}
