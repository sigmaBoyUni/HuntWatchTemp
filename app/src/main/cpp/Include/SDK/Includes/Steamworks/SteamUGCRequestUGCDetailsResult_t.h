#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct SteamUGCRequestUGCDetailsResult_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamUGCRequestUGCDetailsResult_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::IL2CPP::Il2CppObject* m_details;
		bool m_bCachedData;
		
		
	};
}
