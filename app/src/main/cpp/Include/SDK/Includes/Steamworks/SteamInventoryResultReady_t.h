#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct SteamInventoryResultReady_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamInventoryResultReady_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::IL2CPP::Il2CppObject* m_handle;
		int m_result;
		
		
	};
}
