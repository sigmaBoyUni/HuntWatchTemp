#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct SteamAPICallCompleted_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamAPICallCompleted_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::IL2CPP::Il2CppObject* m_hAsyncCall;
		int m_iCallback;
		BNM::Types::uint m_cubParam;
		
		
	};
}
