#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct GSClientKick_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "GSClientKick_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::IL2CPP::Il2CppObject* m_SteamID;
		int m_eDenyReason;
		
		
	};
}
